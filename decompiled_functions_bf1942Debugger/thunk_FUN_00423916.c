/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00423916
 * Entry: 004095e3
 * Naming: address-based
 */


void thunk_FUN_00423916(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x178) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x178);
  }
  if (piVar1 != *(int **)(in_ECX + 0x178)) {
    do {
      iVar2 = (**(code **)(**(int **)(piVar1[2] + 0x68) + 8))(0x57f7b4d2);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 4) = 0xffffffff;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x178));
  }
  thunk_FUN_004238a3();
  return;
}


