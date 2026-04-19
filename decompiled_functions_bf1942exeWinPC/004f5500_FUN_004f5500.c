// Function: FUN_004f5500
// Address: 004f5500


void __fastcall FUN_004f5500(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  FUN_004afba0(0,0);
  iVar3 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5790);
  if (iVar3 != 0) {
    FUN_004f54b0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    return;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    if (piVar2[10] == 0) {
      iVar3 = (**(code **)(*DAT_0097d764 + 0x10))(piVar2 + 3);
      if ((iVar3 == 0) ||
         (iVar4 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0x28))(DAT_008dcd3c), iVar4 == 0)) {
        iVar3 = 0;
      }
      piVar2[10] = iVar3;
    }
    if (piVar2[10] != 0) {
      iVar3 = FUN_005a1ed0();
      if (((iVar3 == -1) || (iVar3 = (**(code **)(*DAT_0097d764 + 0x20))(iVar3), iVar3 == 0)) ||
         (iVar4 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0x28))(DAT_008dcd8c), iVar4 == 0)) {
        iVar3 = 0;
      }
      if (iVar3 != 0) {
        FUN_0044d130(&stack0xfffffff8);
      }
    }
    FUN_006022e0();
    piVar1 = *(int **)(param_1 + 0x20);
  }
  return;
}


