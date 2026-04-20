/*
 * Program: BF1942_r.exe
 * Function: FUN_005e1ab4
 * Entry: 005e1ab4
 * Naming: address-based
 */


void FUN_005e1ab4(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x124);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x128)) {
    do {
      for (piVar1 = (int *)*puVar2; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x15]) {
        (**(code **)(*piVar1 + 0x28))(param_1,param_2);
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x128));
  }
  return;
}


