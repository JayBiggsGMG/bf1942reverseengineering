// Function: FUN_0056fe40
// Address: 0056fe40


void __thiscall
FUN_0056fe40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  int iVar1;
  
  if ((-1 < param_6) && (param_6 < *(int *)(param_1 + 0x1fc))) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1e8) + (*(int *)(param_1 + 500) + param_6) * 4);
    *(undefined4 *)(iVar1 + 0x4c) = param_2;
    *(undefined4 *)(iVar1 + 0x50) = param_3;
    *(undefined4 *)(iVar1 + 0x54) = param_4;
    *(undefined4 *)(iVar1 + 0x58) = param_5;
  }
  return;
}


