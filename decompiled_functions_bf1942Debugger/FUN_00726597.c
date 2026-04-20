/*
 * Program: BF1942_r.exe
 * Function: FUN_00726597
 * Entry: 00726597
 * Naming: address-based
 */


void FUN_00726597(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x24) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x24);
  }
  if (piVar1 != *(int **)(in_ECX + 0x24)) {
    do {
      (**(code **)(*(int *)piVar1[2] + 0x40))(piVar1 + 3);
      piVar2 = (int *)(**(code **)(*(int *)piVar1[2] + 0x24))(0x492fe0fe,0xebc881fa);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))(piVar1 + 0x13);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x24));
  }
  FUN_00726246();
  return;
}


