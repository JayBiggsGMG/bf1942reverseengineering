/*
 * Program: BF1942_r.exe
 * Function: FUN_0067b5c8
 * Entry: 0067b5c8
 * Naming: address-based
 */


undefined4 FUN_0067b5c8(void)

{
  byte bVar1;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    local_10 = (uint)**(byte **)(in_ECX + 0x20);
    local_c = (uint)**(byte **)(in_ECX + 0x24);
    bVar1 = **(byte **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    local_8 = (uint)bVar1;
    FUN_006b4568(local_10,local_c,local_8);
    FUN_006b497c(local_10,local_c,local_8);
  }
  return 0;
}


