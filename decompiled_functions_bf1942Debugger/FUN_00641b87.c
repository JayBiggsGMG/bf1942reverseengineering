/*
 * Program: BF1942_r.exe
 * Function: FUN_00641b87
 * Entry: 00641b87
 * Naming: address-based
 */


void FUN_00641b87(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_00c56d6c;
  for (uVar3 = 0; (iVar2 != 0 && (uVar3 < (uint)(DAT_00c56d70 - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    piVar1 = *(int **)(iVar2 + uVar3 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
      *(undefined4 *)(DAT_00c56d6c + uVar3 * 4) = 0;
      iVar2 = DAT_00c56d6c;
    }
  }
  thunk_FUN_0042cf41();
  return;
}


