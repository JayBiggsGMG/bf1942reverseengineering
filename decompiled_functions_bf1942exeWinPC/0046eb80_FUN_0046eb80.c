// Function: FUN_0046eb80
// Address: 0046eb80


void __thiscall
FUN_0046eb80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_retaddr;
  
  if (param_5 != 0) {
    for (uVar2 = 0;
        (iVar1 = *(int *)(param_1 + 4), iVar1 != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 8) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
      if (*(char *)(uVar2 + *(int *)(param_1 + 0x14)) != '\0') {
        (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x10))(param_5);
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar2 * 4) + 0x18))
                  (unaff_retaddr,param_2,param_4,*(undefined4 *)(param_5 + 0x94));
      }
    }
  }
  return;
}


