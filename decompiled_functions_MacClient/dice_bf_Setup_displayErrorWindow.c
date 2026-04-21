/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::displayErrorWindow
 * Entry: 005dce28
 * Naming: semantic
 */


/* dice::bf::Setup::displayErrorWindow(std::string const&) */

void __thiscall dice::bf::Setup::displayErrorWindow(Setup *this,string *param_1)

{
  ulonglong uVar1;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (longlong)(int)param_1 + 1;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 8);
  }
  _MessageBoxA(0,uVar1,"",0);
  return;
}


