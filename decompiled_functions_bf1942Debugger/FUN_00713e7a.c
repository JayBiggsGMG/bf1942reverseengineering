/*
 * Program: BF1942_r.exe
 * Function: FUN_00713e7a
 * Entry: 00713e7a
 * Naming: address-based
 */


void FUN_00713e7a(void)

{
  int in_ECX;
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  if (*(int *)(in_ECX + 0x34) != 0) {
    local_8 = 0;
    do {
      iVar1 = *(int *)(in_ECX + 0x30) + local_8;
      if (*(char *)(iVar1 + 0x4c) == '\0') {
        if (*(int *)(iVar1 + 0x54) != 0) {
          thunk_FUN_0049d02e();
          thunk_FUN_0049d050(0);
        }
        FUN_00713baa(iVar1,0x3f800000,0x3f800000);
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x58;
    } while (local_c < *(uint *)(in_ECX + 0x34));
  }
  return;
}


