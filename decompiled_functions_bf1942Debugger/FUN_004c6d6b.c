/*
 * Program: BF1942_r.exe
 * Function: FUN_004c6d6b
 * Entry: 004c6d6b
 * Naming: address-based
 */


void FUN_004c6d6b(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) != '\0') {
    FUN_004bd573(0);
    FUN_004bd58c(0);
    FUN_004c6a16(*(int *)(in_ECX + 8) + 0xd4,*(int *)(in_ECX + 8) + 0xe0,param_1,param_2);
  }
  return;
}


