/*
 * Program: Battlefield 1942
 * Function: dice::bf::LowLevelKeyboardProc
 * Entry: 005e2f78
 * Naming: semantic
 */


/* dice::bf::LowLevelKeyboardProc(int, unsigned int, long) */

undefined8 dice::bf::LowLevelKeyboardProc(int param_1,uint param_2,long param_3)

{
  int iVar1;
  short sVar3;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    sVar3 = _GetAsyncKeyState(0x11);
    iVar1 = *(int *)param_3;
    if ((iVar1 == 0x1b) && (sVar3 < 0)) {
      return 1;
    }
    if ((iVar1 == 9) && ((*(uint *)(param_3 + 8) & 0x20) != 0)) {
      return 1;
    }
    if ((iVar1 == 0x1b) && ((*(uint *)(param_3 + 8) & 0x20) != 0)) {
      return 1;
    }
    if (iVar1 - 0x5bU < 2) {
      return 1;
    }
  }
  uVar2 = _CallNextHookEx(*(undefined4 *)(setup + 0x94),param_1,param_2,param_3);
  return uVar2;
}


