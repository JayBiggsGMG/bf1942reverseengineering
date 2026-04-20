/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::operator>>
 * Entry: 00254cdc
 * Naming: semantic
 */


/* dice::ref2::rend::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::rend::ITexture*&) */

istream * dice::ref2::rend::operator>>(istream *param_1,ITexture **param_2)

{
  ITexture *pIVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  std::operator>>(param_1,&local_20);
  if (textureManager == (int *)0x0) {
    *param_2 = (ITexture *)0x0;
  }
  else {
    pIVar1 = (ITexture *)(**(code **)(*textureManager + 0xc))(textureManager,&local_20);
    *param_2 = pIVar1;
  }
  std::string::~string((string *)&local_20);
  return param_1;
}


