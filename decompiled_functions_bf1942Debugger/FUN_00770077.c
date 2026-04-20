/*
 * Program: BF1942_r.exe
 * Function: FUN_00770077
 * Entry: 00770077
 * Naming: address-based
 */


undefined4 FUN_00770077(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x14) != 0) && (*(int *)(in_ECX + 0x20) != 0)) {
    (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(*(int *)(in_ECX + 0x14) + 0xc),0);
    (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x10),0);
    (**(code **)(*DAT_00c549c4 + 0x88))
              (4,*(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x20));
    return 1;
  }
  return 0;
}


