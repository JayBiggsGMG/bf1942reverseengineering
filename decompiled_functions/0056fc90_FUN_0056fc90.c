// Function: FUN_0056fc90
// Address: 0056fc90


void __thiscall
FUN_0056fc90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  int iVar1;
  
  if ((-1 < param_6) && (param_6 < *(int *)(param_1 + 500))) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1e8) + param_6 * 4);
    *(undefined4 *)(iVar1 + 0x3c) = param_2;
    *(undefined4 *)(iVar1 + 0x40) = param_3;
    *(undefined4 *)(iVar1 + 0x44) = param_4;
    *(undefined4 *)(iVar1 + 0x48) = param_5;
  }
  return;
}


