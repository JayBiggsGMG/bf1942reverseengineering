/*
 * Program: BF1942_r.exe
 * Function: FUN_00656ae8
 * Entry: 00656ae8
 * Naming: address-based
 */


undefined4 FUN_00656ae8(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    local_10 = **(undefined4 **)(in_ECX + 0x20);
    local_c = (*(undefined4 **)(in_ECX + 0x20))[1];
    local_8 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_0064f340();
    (**(code **)(*piVar1 + 0x3c))(&local_10,local_8);
  }
  return 0;
}


