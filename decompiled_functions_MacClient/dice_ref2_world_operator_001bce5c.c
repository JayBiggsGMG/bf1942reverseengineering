/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::operator>>
 * Entry: 001bce5c
 * Naming: semantic
 */


/* dice::ref2::world::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::world::IPlayer*&) */

istream * dice::ref2::world::operator>>(istream *param_1,IPlayer **param_2)

{
  IPlayer *pIVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  pIVar1 = (IPlayer *)(**(code **)(*playerManager + 0x14))(playerManager,&local_20);
  *param_2 = pIVar1;
  std::string::~string((string *)&local_20);
  return param_1;
}


