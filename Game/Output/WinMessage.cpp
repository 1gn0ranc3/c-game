#include "WinMessage.h"
#include <sstream>

WinMessage::WinMessage(int currentHealth, int score, int meleeDamage, int rangedDamage, int armor, int rangedCooldown)
	: currentHealth(currentHealth), score(score), meleeDamage(meleeDamage), rangedDamage(rangedDamage), armor(armor), rangedCooldown(rangedCooldown)
{};


std::string WinMessage::toString() const {
	std::string result;
	std::ostringstream out(result);
	out << "[Win]\n"
	    << "\tCurrent health: " << currentHealth << "\n"
		<< "\tCurrent score: " << score << "\n"
		<< "\tDamage: " << meleeDamage << " " << rangedDamage << "\n"
		<< "\tArmor: " << armor << "\n"
		<< "\tRanged attack cooldown: " << rangedCooldown << "\n";
	return out.str();
}