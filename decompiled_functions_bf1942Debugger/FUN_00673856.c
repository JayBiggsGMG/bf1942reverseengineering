/*
 * Program: BF1942_r.exe
 * Function: FUN_00673856
 * Entry: 00673856
 * Naming: address-based
 */


undefined4 * FUN_00673856(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined1 local_c [12];
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar2 = (undefined4 *)FUN_00688774(local_c,uVar1);
    puVar3 = (undefined4 *)(in_ECX + 0xa4);
    *puVar3 = *puVar2;
    *(undefined4 *)(in_ECX + 0xa8) = puVar2[1];
    *(undefined4 *)(in_ECX + 0xac) = puVar2[2];
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  return puVar3;
}


