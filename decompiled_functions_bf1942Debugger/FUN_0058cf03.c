/*
 * Program: BF1942_r.exe
 * Function: FUN_0058cf03
 * Entry: 0058cf03
 * Naming: address-based
 */


undefined4 * FUN_0058cf03(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 local_10 [12];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    uVar3 = DAT_00c4cb70;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 1) {
      return (undefined4 *)0x0;
    }
    uVar3 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
  }
  puVar2 = local_10;
  FUN_0057b9dd(puVar2,uVar3);
  puVar1 = (undefined4 *)FUN_005e1097(puVar2,uVar3);
  *(undefined4 *)(in_ECX + 0xa4) = *puVar1;
  *(undefined4 *)(in_ECX + 0xa8) = puVar1[1];
  *(undefined4 *)(in_ECX + 0xac) = puVar1[2];
  return (undefined4 *)(in_ECX + 0xa4);
}


