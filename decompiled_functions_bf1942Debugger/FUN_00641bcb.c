/*
 * Program: BF1942_r.exe
 * Function: FUN_00641bcb
 * Entry: 00641bcb
 * Naming: address-based
 */


void FUN_00641bcb(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_00c56d7c;
  for (uVar3 = 0; (iVar2 != 0 && (uVar3 < (uint)(DAT_00c56d80 - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    piVar1 = *(int **)(iVar2 + uVar3 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))();
      *(undefined4 *)(DAT_00c56d7c + uVar3 * 4) = 0;
      iVar2 = DAT_00c56d7c;
    }
  }
  thunk_FUN_0042cf41();
  return;
}


