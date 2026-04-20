/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c252
 * Entry: 0070c252
 * Naming: address-based
 */


void FUN_0070c252(undefined4 *param_1)

{
  int *piVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x74) = *param_1;
  *(undefined4 *)(in_ECX + 0x78) = param_1[1];
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(in_ECX + 0x18);
  }
  if (piVar1 != *(int **)(in_ECX + 0x18)) {
    do {
      (**(code **)(*(int *)piVar1[2] + 0x48))(param_1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 0x18));
  }
  return;
}


