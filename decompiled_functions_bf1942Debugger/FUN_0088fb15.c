/*
 * Program: BF1942_r.exe
 * Function: FUN_0088fb15
 * Entry: 0088fb15
 * Naming: address-based
 */


void FUN_0088fb15(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  FUN_007ff5c1();
  iVar1 = FUN_007ff5c7();
  for (puVar2 = *(undefined4 **)(iVar1 + 4); puVar2 != *(undefined4 **)(iVar1 + 8);
      puVar2 = puVar2 + 1) {
    (**(code **)(*(int *)*puVar2 + 0x14))
              (*(undefined4 *)(*(int *)(in_ECX + 0x138) + 0x10),*(undefined4 *)(in_ECX + 0x214));
  }
  return;
}


