/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00423973
 * Entry: 00403ad5
 * Naming: address-based
 */


void thunk_FUN_00423973(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = param_1;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x1a] + 8))(0x57f7b4d2);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(in_ECX + 0x70);
    }
    thunk_FUN_00423183(*(undefined4 *)(in_ECX + 0x178),&param_1);
  }
  (**(code **)(*piVar2 + 0x78))();
  while (piVar2 = (int *)thunk_FUN_0042029c(), piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)piVar2[0x13] + 0xc))();
    if ((iVar1 == 0x9493) ||
       ((iVar1 = (**(code **)(*piVar2 + 8))(0xc4c5), iVar1 == 0 &&
        (iVar1 = (**(code **)(*(int *)piVar2[0x13] + 0xc))(), iVar1 == 0x949a)))) {
      thunk_FUN_00423973(piVar2,param_2);
    }
  }
  return;
}


