/*
 * Program: BF1942_r.exe
 * Function: FUN_008e7677
 * Entry: 008e7677
 * Naming: address-based
 */


void FUN_008e7677(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x6c) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(in_ECX + 0x6c);
  }
  if (piVar2 != *(int **)(in_ECX + 0x6c)) {
    do {
      iVar1 = piVar2[2];
      if (iVar1 == 3) {
        FUN_008e3cda(param_1);
      }
      else if (iVar1 == 4) {
        FUN_008e3cec(param_1);
      }
      else if (iVar1 == 5) {
        FUN_008e3d06(param_1);
      }
      else if (iVar1 == 6) {
        FUN_008e3d3d(param_1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x6c));
  }
  FUN_004d7329();
  return;
}


