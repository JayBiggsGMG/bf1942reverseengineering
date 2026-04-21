// Function: FUN_00745c60
// Address: 00745c60


void __thiscall FUN_00745c60(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(uint *)(param_2 + 4) != 0) && (1 < *(uint *)(param_2 + 0x94))) {
    if (((*(uint *)(param_2 + 4) & 2) == 0) ||
       ((param_2 != *(int *)(param_1 + 400) || (*(int *)(param_2 + 8) != 0)))) {
      uVar2 = *(uint *)(param_2 + 0x90);
      if (*(uint *)(param_2 + 0x8c) <= uVar2) {
        uVar2 = uVar2 - *(uint *)(param_2 + 0x8c);
      }
      puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x88) + uVar2 * 4);
      *(undefined4 *)(param_2 + 0x34) = *puVar1;
      *(undefined4 *)(param_2 + 0x38) = puVar1[1];
      *(undefined4 *)(param_2 + 0x3c) = puVar1[2];
      if (*(int *)(param_2 + 0x94) != 0) {
        uVar2 = *(int *)(param_2 + 0x90) + 1;
        *(uint *)(param_2 + 0x90) = uVar2;
        if (*(uint *)(param_2 + 0x8c) <= uVar2) {
          *(undefined4 *)(param_2 + 0x90) = 0;
        }
        iVar3 = *(int *)(param_2 + 0x94) + -1;
        *(int *)(param_2 + 0x94) = iVar3;
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0x90) = 0;
        }
      }
      if (*(int *)(param_2 + 8) != 0) {
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
      }
    }
    *(undefined4 *)(param_2 + 4) = 0;
  }
  return;
}


