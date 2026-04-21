/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::set
 * Entry: 0089d808
 * Naming: semantic
 */


/* dice::bf::menu::set(dice::ref2::menu::Ref2System*, dice::meme::WstringData*, std::wstring const&)
    */

void __thiscall
dice::bf::menu::set(menu *this,Ref2System *param_1,WstringData *param_2,wstring *param_3)

{
  ulonglong uVar1;
  menu *pmStack00000018;
  Ref2System *pRStack0000001c;
  WstringData *pWStack00000020;
  
  if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
    uVar1 = (ulonglong)*(uint *)(param_3 + 8);
  }
  else {
    uVar1 = (longlong)(int)param_3 + 4;
  }
  pmStack00000018 = this;
  pRStack0000001c = param_1;
  pWStack00000020 = param_2;
  (**(code **)(*(int *)param_2 + 0x48))(param_2,param_1,uVar1);
  std::wstring::wstring((wstring *)pmStack00000018,param_3);
  return;
}


