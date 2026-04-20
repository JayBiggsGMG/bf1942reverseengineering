/*
 * Program: BF1942_r.exe
 * Function: FUN_006e4189
 * Entry: 006e4189
 * Naming: address-based
 */


void FUN_006e4189(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  piVar1 = *(int **)(in_ECX + 0x14);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    for (puVar3 = (undefined4 *)piVar2[0xb]; puVar3 != (undefined4 *)piVar2[0xc];
        puVar3 = puVar3 + 0xc) {
      (**(code **)(*(int *)*puVar3 + 4))();
    }
    FUN_006e2781();
    piVar1 = *(int **)(in_ECX + 0x14);
  }
  FUN_006e4110();
  *(undefined1 *)(in_ECX + 0x2c) = 1;
  return;
}


