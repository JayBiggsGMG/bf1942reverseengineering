/*
 * Program: BF1942_r.exe
 * Function: FUN_008cc612
 * Entry: 008cc612
 * Naming: address-based
 */


undefined4 FUN_008cc612(void)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint *in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  uVar5 = *in_ECX + 1 >> 1;
  uVar6 = in_ECX[1] + 1 >> 1;
  iVar4 = thunk_FUN_00494e6c(0x10);
  if (iVar4 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_008a0e94(uVar5,uVar6);
  }
  local_10 = 0;
  if (uVar5 != 0) {
    do {
      local_c = 0;
      if (uVar6 != 0) {
        do {
          bVar2 = false;
          local_14 = 0;
          do {
            if (1 < local_14) break;
            local_18 = 0;
            uVar1 = local_14 + local_10 * 2;
            uVar7 = local_c * 2;
            do {
              if (((uVar1 < *in_ECX) && (uVar7 < in_ECX[1])) &&
                 (cVar3 = FUN_008042b8(uVar1,uVar7), cVar3 != '\0')) {
                FUN_0081db64(local_10,local_c);
                bVar2 = true;
                break;
              }
              local_18 = local_18 + 1;
              uVar7 = uVar7 + 1;
            } while (local_18 < 2);
            local_14 = local_14 + 1;
          } while (!bVar2);
          local_c = local_c + 1;
        } while (local_c < (int)uVar6);
      }
      local_10 = local_10 + 1;
    } while (local_10 < (int)uVar5);
  }
  return local_1c;
}


