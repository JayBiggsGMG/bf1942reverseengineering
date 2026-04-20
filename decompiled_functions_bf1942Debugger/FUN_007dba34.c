/*
 * Program: BF1942_r.exe
 * Function: FUN_007dba34
 * Entry: 007dba34
 * Naming: address-based
 */


undefined4 FUN_007dba34(void)

{
  int in_ECX;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    local_1c = **(undefined8 **)(in_ECX + 0x20);
    local_14 = **(undefined8 **)(in_ECX + 0x24);
    local_c = **(undefined8 **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00d34f48 + 0x10))(&local_1c,&local_14,&local_c);
  }
  return 0;
}


