/*
 * Program: BF1942_r.exe
 * Function: FUN_0042ce9e
 * Entry: 0042ce9e
 * Naming: address-based
 */


void FUN_0042ce9e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x8c))(param_1);
  uVar2 = 0;
  if ((undefined4 *)in_ECX[0x18] != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)in_ECX[0x18];
  }
  thunk_FUN_0042baab(uVar2,&stack0x00000000);
  piVar3 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (piVar3 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x120);
    iVar4 = (**(code **)(*piVar3 + 0x44))();
    if ((iVar4 == iVar1) && (*(int *)(DAT_00c1c248 + 0x128) != 0)) {
      FUN_0077cc4d();
    }
  }
  return;
}


