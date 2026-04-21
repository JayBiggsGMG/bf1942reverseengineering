// Function: FUN_005557e0
// Address: 005557e0


int __fastcall FUN_005557e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = (**(code **)(*DAT_0097d764 + 0x10))(param_1 + 0x138);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x4c) + 0x28))(DAT_008dcd3c);
    if (iVar1 != 0) {
      uVar2 = FUN_005a1ed0();
      piVar3 = (int *)(**(code **)(*DAT_0097d764 + 0x20))(uVar2);
      if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0055582c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(*piVar3 + 0x34))();
        return iVar1;
      }
    }
  }
  if ((*(uint *)(param_1 + 4) & 0x110000) == 0x100000) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x3c))();
    FUN_0040d2e0(*(undefined4 *)(param_1 + 0xf4),uVar2);
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffefffff;
  }
  return param_1 + 0xa4;
}


