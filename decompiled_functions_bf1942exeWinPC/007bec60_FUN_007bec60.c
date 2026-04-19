// Function: FUN_007bec60
// Address: 007bec60


uint * __fastcall FUN_007bec60(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint local_24;
  int local_1c;
  int local_18;
  int local_10;
  
  uVar8 = *param_1 + 1 >> 1;
  uVar9 = param_1[1] + 1 >> 1;
  puVar4 = (uint *)FUN_0045baf0(0x10);
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    *puVar4 = uVar8;
    puVar4[1] = uVar9;
    FUN_0079b1b0(uVar9 * uVar8);
  }
  local_18 = 0;
  if (uVar8 != 0) {
    do {
      local_1c = 0;
      if (uVar9 != 0) {
        do {
          bVar3 = false;
          local_10 = 0;
          do {
            if (1 < local_10) break;
            uVar2 = *param_1;
            local_24 = local_1c * 2;
            uVar6 = local_10 + local_18 * 2;
            iVar10 = 0;
            iVar7 = uVar2 * local_1c * 2;
            do {
              if (((uVar6 < uVar2) && (local_24 < param_1[1])) &&
                 (uVar5 = uVar6 + iVar7,
                 (1 << ((byte)uVar5 & 0x1f) & *(uint *)(param_1[3] + (uVar5 >> 5) * 4)) != 0)) {
                uVar6 = *puVar4 * local_1c + local_18;
                puVar1 = (uint *)(puVar4[3] + (uVar6 >> 5) * 4);
                bVar3 = true;
                *puVar1 = *puVar1 | 1 << ((byte)uVar6 & 0x1f);
                break;
              }
              iVar10 = iVar10 + 1;
              iVar7 = iVar7 + uVar2;
              local_24 = local_24 + 1;
            } while (iVar10 < 2);
            local_10 = local_10 + 1;
          } while (!bVar3);
          local_1c = local_1c + 1;
        } while (local_1c < (int)uVar9);
      }
      local_18 = local_18 + 1;
    } while (local_18 < (int)uVar8);
  }
  return puVar4;
}


