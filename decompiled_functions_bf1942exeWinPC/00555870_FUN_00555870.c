// Function: FUN_00555870
// Address: 00555870


int __fastcall FUN_00555870(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar1 = FUN_004f4960();
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_005555f0();
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00555892. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (**(code **)(*piVar2 + 0x3c))();
      return iVar3;
    }
  }
  if ((*(uint *)(param_1 + 4) & 0x110000) == 0x100000) {
    uVar4 = (**(code **)(**(int **)(param_1 + 0x50) + 0x3c))();
    FUN_0040d2e0(*(undefined4 *)(param_1 + 0xf4),uVar4);
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffefffff;
  }
  return param_1 + 0x74;
}


