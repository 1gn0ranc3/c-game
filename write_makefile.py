from os import walk

with open("Makefile", "w") as makefile:
	cpps = []
	hs = []
	objects = []
	for dirpath, dirnames, filenames in walk("."):
		for filename in filenames:
			if filename.endswith(".cpp"):
				cpps.append(f"{dirpath}/{filename}")
				objects.append(f"./out/{filename.replace('.cpp', '.o', 1)}")
			if filename.endswith(".h"):
				hs.append(f"{dirpath}/{filename}")			
	
	print(len(cpps))
	for cpp in cpps:
		print(cpp)
	print()
	print(len(objects))
	for obj in objects:
		print(obj)
	print()
	print(len(hs))
	for h in hs:
		print(h)
	print()
	
	makefile.write("all: ./out/lab6.exe\n\n")
	makefile.write("./out/lab6.exe: ")
	for obj in objects:
		makefile.write(f"{obj} ")
	makefile.write("\n\tg++ ")
	for obj in objects:
		makefile.write(f"{obj} ")
	makefile.write("-o ./out/lab6.exe\n\n")
	
	for cpp_i in range(len(cpps)):
		cpp = cpps[cpp_i]
		obj = objects[cpp_i]
		header = ""
		if cpp.replace(".cpp", ".h", 1) in hs:
			header = cpp.replace(".cpp", ".h", 1)
		makefile.write(f"{obj}: {cpp} {header}\n")
		makefile.write(f"\tg++ -g -c -std=c++17 -Wall -Werror {cpp} -o {obj}\n\n")
		
	makefile.write(".PHONY: all\n")
