/*
 * Program: BF1942_r.exe
 * Function: FUN_00546937
 * Entry: 00546937
 * Naming: address-based
 */


undefined4 FUN_00546937(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_18 [5];
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    puVar3 = *(undefined4 **)(in_ECX + 0x20);
    puVar4 = local_18;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar1 = FUN_0057b9dd();
    puVar3 = local_18;
    puVar4 = (undefined4 *)(iVar1 + 0x504);
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return 0;
}


