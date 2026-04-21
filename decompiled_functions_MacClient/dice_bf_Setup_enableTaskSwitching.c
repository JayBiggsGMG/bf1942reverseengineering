/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::enableTaskSwitching
 * Entry: 005e3068
 * Naming: semantic
 */


/* dice::bf::Setup::enableTaskSwitching(__bool8) */

void __thiscall dice::bf::Setup::enableTaskSwitching(Setup *this,char param_2)

{
  char cVar2;
  undefined4 uVar1;
  undefined4 local_b0;
  uint local_ac;
  
  cVar2 = getFullScreen(this);
  if (cVar2 != '\0') {
    if (DAT_00a90ec4 == 0) {
      local_b0 = 0x94;
      _GetVersionExA(&local_b0);
      DAT_00a90ec4 = local_ac;
    }
    if (param_2 == '\0') {
      if (DAT_00a90ec4 < 5) {
        _SystemParametersInfoA(0x61,1,0,0);
      }
      else if (*(int *)(this + 0x94) == 0) {
        uVar1 = _SetWindowsHookExA(0xd,LowLevelKeyboardProc,*(undefined4 *)(this + 0x98),0);
        *(undefined4 *)(this + 0x94) = uVar1;
      }
    }
    else if (DAT_00a90ec4 < 5) {
      _SystemParametersInfoA(0x61,0,0,0);
    }
    else if (*(int *)(this + 0x94) != 0) {
      _UnhookWindowsHookEx();
      *(undefined4 *)(this + 0x94) = 0;
    }
  }
  return;
}


