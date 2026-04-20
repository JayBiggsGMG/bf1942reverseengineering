/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::set
 * Entry: 0089d738
 * Naming: semantic
 */


/* dice::bf::menu::set(dice::ref2::menu::Ref2System*, dice::meme::StringData*, std::string const&)
    */

void __thiscall
dice::bf::menu::set(menu *this,Ref2System *param_1,StringData *param_2,string *param_3)

{
  ulonglong uVar1;
  menu *pmStack00000018;
  Ref2System *pRStack0000001c;
  StringData *pSStack00000020;
  
  if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
    uVar1 = (ulonglong)*(uint *)(param_3 + 8);
  }
  else {
    uVar1 = (longlong)(int)param_3 + 1;
  }
  pmStack00000018 = this;
  pRStack0000001c = param_1;
  pSStack00000020 = param_2;
  (**(code **)(*(int *)param_2 + 0x44))(param_2,param_1,uVar1);
  std::string::string((string *)pmStack00000018,param_3);
  return;
}


