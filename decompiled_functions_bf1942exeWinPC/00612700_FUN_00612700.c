// Function: FUN_00612700
// Address: 00612700


void __thiscall FUN_00612700(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_2 < 3)) {
    iVar1 = param_2 * 0x44 + param_1;
    *(undefined1 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)((param_2 + 2) * 0x44 + param_1) = param_3;
    *(undefined4 *)(iVar1 + 0x8c) = param_4;
  }
  return;
}


