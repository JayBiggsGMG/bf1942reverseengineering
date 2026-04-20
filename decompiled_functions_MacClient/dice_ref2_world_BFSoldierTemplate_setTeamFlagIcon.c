/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setTeamFlagIcon
 * Entry: 0081b828
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setTeamFlagIcon(std::string) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setTeamFlagIcon(BFSoldierTemplate *this,string *param_2)

{
  std::string::assign((string *)(this + 900),param_2);
  return;
}


