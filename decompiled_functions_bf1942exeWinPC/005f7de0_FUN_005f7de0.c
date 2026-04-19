// Function: FUN_005f7de0
// Address: 005f7de0


/* WARNING: Removing unreachable block (ram,0x005f7df8) */

undefined4 __fastcall FUN_005f7de0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  
  if (*(int **)(param_1 + 0x1004) == (int *)0x0) {
    uVar2 = (**(code **)(*DAT_009a4f50 + 0x28))(DAT_008ff00c,DAT_008fef60,0);
    *(undefined4 *)(param_1 + 0x1004) = uVar2;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x1004) + 0x3c))();
  }
  iVar1 = *(int *)(param_1 + 0x1004);
  if (((unaff_ESI != (int *)0x0) && (iVar1 != 0)) &&
     (piVar3 = (int *)(**(code **)(*unaff_ESI + 8))(DAT_008fef94), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0xc))(iVar1);
  }
  FUN_005f7060();
  return unaff_EDI;
}


