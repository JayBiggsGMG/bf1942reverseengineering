// Original: lzo_adler32
// Cleaned: lzo::adler32
// Address: 0x080E23F0


undefined8 lzo_adler32(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint local_14;
  
  local_14 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  uVar2 = 1;
  if (param_2 != (byte *)0x0) {
    while (param_3 != 0) {
      uVar2 = param_3;
      if (0x15af < param_3) {
        uVar2 = 0x15b0;
      }
      param_3 = param_3 - uVar2;
      for (; 0xf < (int)uVar2; uVar2 = uVar2 - 0x10) {
        iVar3 = local_14 + *param_2;
        iVar4 = iVar3 + (uint)param_2[1];
        iVar5 = iVar4 + (uint)param_2[2];
        iVar6 = iVar5 + (uint)param_2[3];
        iVar7 = iVar6 + (uint)param_2[4];
        iVar8 = iVar7 + (uint)param_2[5];
        iVar9 = iVar8 + (uint)param_2[6];
        iVar10 = iVar9 + (uint)param_2[7];
        iVar11 = iVar10 + (uint)param_2[8];
        iVar12 = iVar11 + (uint)param_2[9];
        iVar13 = iVar12 + (uint)param_2[10];
        iVar14 = iVar13 + (uint)param_2[0xb];
        iVar15 = iVar14 + (uint)param_2[0xc];
        iVar16 = iVar15 + (uint)param_2[0xd];
        iVar17 = iVar16 + (uint)param_2[0xe];
        pbVar1 = param_2 + 0xf;
        param_2 = param_2 + 0x10;
        local_14 = iVar17 + (uint)*pbVar1;
        param_1 = param_1 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11
                  + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + local_14;
      }
      if (uVar2 != 0) {
        do {
          uVar2 = uVar2 - 1;
          local_14 = local_14 + *param_2;
          param_2 = param_2 + 1;
          param_1 = param_1 + local_14;
        } while (0 < (int)uVar2);
      }
      local_14 = local_14 % 0xfff1;
      param_1 = param_1 % 0xfff1;
    }
    uVar2 = param_1 << 0x10 | local_14;
  }
  return CONCAT44(local_14,uVar2);
}

