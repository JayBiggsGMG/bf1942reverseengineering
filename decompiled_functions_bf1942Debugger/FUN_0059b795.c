/*
 * Program: BF1942_r.exe
 * Function: FUN_0059b795
 * Entry: 0059b795
 * Naming: address-based
 */


undefined4 * FUN_0059b795(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_6a4 [424];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0057b9dd();
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x60) + 0xb8c);
    puVar5 = puVar2;
    for (iVar3 = 0x1a8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      puVar2 = *(undefined4 **)(in_ECX + 0x20);
      puVar4 = local_6a4;
      for (iVar1 = 0x1a8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar1 = FUN_0057b9dd();
      puVar2 = local_6a4;
      puVar4 = (undefined4 *)(*(int *)(iVar1 + 0x60) + 0xb8c);
      for (iVar3 = 0x1a8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


