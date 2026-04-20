/*
 * Program: BF1942_r.exe
 * Function: FUN_00689507
 * Entry: 00689507
 * Naming: address-based
 */


void FUN_00689507(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_00c285d8;
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(DAT_00c285d8 + 0x28) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(DAT_00c285d8 + 0x28);
  }
  if (piVar2 != *(int **)(DAT_00c285d8 + 0x28)) {
    do {
      (**(code **)(*(int *)piVar2[2] + 4))();
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(iVar1 + 0x28));
  }
  FUN_005ea7ba();
  FUN_005ea682();
  return;
}


