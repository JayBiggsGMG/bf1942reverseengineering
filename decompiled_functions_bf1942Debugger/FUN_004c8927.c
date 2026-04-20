/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8927
 * Entry: 004c8927
 * Naming: address-based
 */


void FUN_004c8927(void)

{
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    if (*(code **)(in_ECX + 0x14) != (code *)0x0) {
      (**(code **)(in_ECX + 0x14))(*(undefined4 *)(in_ECX + 0x18));
    }
  }
  else {
    memset(local_c,0,8);
    local_8 = in_ECX + 0x164;
    FUN_004caf00(*(undefined4 *)(in_ECX + 0xc),local_c,*(undefined4 *)(in_ECX + 0x18),0,0,8);
  }
  return;
}


