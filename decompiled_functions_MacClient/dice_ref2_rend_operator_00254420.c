/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::operator>>
 * Entry: 00254420
 * Naming: semantic
 */


/* dice::ref2::rend::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::rend::IScaleFilter*&) */

istream * dice::ref2::rend::operator>>(istream *param_1,IScaleFilter **param_2)

{
  IScaleFilter *pIVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  string asStack_34 [12];
  string asStack_28 [40];
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  std::operator>>(param_1,&local_40);
  std::string::string(asStack_34,"dice.ref2.rend.ScaleFilter.");
  std::operator+(asStack_28,asStack_34,&local_40);
  pIVar1 = (IScaleFilter *)(**(code **)(*classManager + 0x2c))(classManager,asStack_28,0x7a13a,0);
  *param_2 = pIVar1;
  std::string::~string(asStack_28);
  std::string::~string(asStack_34);
  std::string::~string((string *)&local_40);
  return param_1;
}


