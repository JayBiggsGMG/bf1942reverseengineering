/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setCampaignLoseMusicFilename
 * Entry: 008c756c
 * Naming: semantic
 */


/* dice::bf::BfMenu::setCampaignLoseMusicFilename(std::string) */

void __thiscall dice::bf::BfMenu::setCampaignLoseMusicFilename(BfMenu *this,string *param_2)

{
  std::string::assign((string *)(this + 0x53c),param_2);
  return;
}


