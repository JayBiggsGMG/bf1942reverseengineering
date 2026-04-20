/*
 * Program: BF1942_r.exe
 * Function: FUN_0082cf83
 * Entry: 0082cf83
 * Naming: address-based
 */


undefined4 FUN_0082cf83(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(uint *)(in_ECX + 0x15c) = *(uint *)(in_ECX + 0x15c) | 1 << ((byte)param_1 & 0x1f);
  if (param_1 == 0x10) {
    local_8 = *(undefined4 *)(in_ECX + 0x88);
    local_c = *(undefined4 *)(in_ECX + 0x84);
    local_14 = *(undefined4 *)(in_ECX + 0x114);
    local_10 = *(undefined4 *)(in_ECX + 0x118);
    uVar1 = (**(code **)(*DAT_00d35248 + 0xd4))(&local_14,&local_c);
    *(undefined4 *)(in_ECX + 0x160) = uVar1;
  }
  return *(undefined4 *)(in_ECX + 0x15c);
}


