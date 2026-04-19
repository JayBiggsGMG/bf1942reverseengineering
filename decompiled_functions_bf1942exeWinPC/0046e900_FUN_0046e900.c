// Function: FUN_0046e900
// Address: 0046e900


void __thiscall FUN_0046e900(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 4), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 8) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    if (*(char *)(uVar3 + *(int *)(param_1 + 0x14)) == '\x01') {
      if (((DAT_0095f8d4 == 0) || (param_3 == 0)) || (param_2 == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(param_2 + 0x94);
      }
      if (param_4 != 0) {
        (**(code **)(**(int **)(iVar1 + uVar3 * 4) + 0x20))(param_4,uVar2);
      }
    }
  }
  return;
}


