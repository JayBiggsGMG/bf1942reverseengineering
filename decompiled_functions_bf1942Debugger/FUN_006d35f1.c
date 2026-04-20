/*
 * Program: BF1942_r.exe
 * Function: FUN_006d35f1
 * Entry: 006d35f1
 * Naming: address-based
 */


undefined4 FUN_006d35f1(void)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  uVar3 = 0;
  iVar4 = *(int *)(in_ECX + 0x2c);
  local_c = 0;
  if (*(int *)(in_ECX + 0x30) != 0) {
    local_8 = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    do {
      while (cVar1 = thunk_FUN_0046e1a8(&local_18), cVar1 != '\0') {
        iVar4 = iVar4 + 1;
      }
      uVar2 = FUN_00921ea8();
      uVar3 = local_c + 1;
      local_8 = local_8 + 0x28;
      *(undefined1 *)(iVar4 + *(int *)(in_ECX + 0x24)) = uVar2;
      iVar4 = iVar4 + 1;
      local_c = uVar3;
    } while (uVar3 < *(uint *)(in_ECX + 0x30));
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}


