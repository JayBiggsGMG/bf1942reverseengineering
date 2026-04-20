/*
 * Program: BF1942_r.exe
 * Function: FUN_0055a5c3
 * Entry: 0055a5c3
 * Naming: address-based
 */


undefined1 * FUN_0055a5c3(void)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int in_ECX;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    puVar3 = (undefined1 *)(in_ECX + 0xa4);
    *puVar3 = *(undefined1 *)(iVar2 + 0x23c);
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      bVar1 = **(byte **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      local_8 = (uint)bVar1;
      FUN_0057b9dd(local_8);
      FUN_005cc6e6(local_8);
    }
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


