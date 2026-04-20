// Original: deflate_fast
// Cleaned: deflate::fast
// Address: 0x080FC690


char deflate_fast(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  ushort uVar12;
  bool bVar13;
  byte local_24;
  uint local_14;
  
  local_14 = 0;
  do {
    uVar9 = param_1[0x1b];
    if (uVar9 < 0x106) {
      fill_window(param_1);
      uVar9 = param_1[0x1b];
      if ((uVar9 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar9 == 0) {
        iVar6 = param_1[0x15];
        iVar7 = 0;
        if (-1 < iVar6) {
          iVar7 = param_1[0xc] + iVar6;
        }
        _tr_flush_block(param_1,iVar7,param_1[0x19] - iVar6,param_2 == 4);
        param_1[0x15] = param_1[0x19];
        flush_pending(*param_1);
        if (*(int *)(*param_1 + 0x10) == 0) {
          return (param_2 == 4) * '\x02';
        }
        return (param_2 == 4) * '\x02' + '\x01';
      }
    }
    if (2 < uVar9) {
      iVar6 = param_1[0xf];
      uVar9 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
              (uint)*(byte *)(param_1[0x19] + 2U + param_1[0xc])) & param_1[0x13];
      param_1[0x10] = uVar9;
      uVar12 = *(ushort *)(iVar6 + uVar9 * 2);
      local_14 = (uint)uVar12;
      *(ushort *)(param_1[0xe] + (param_1[0x19] & param_1[0xb]) * 2) = uVar12;
      *(short *)(iVar6 + uVar9 * 2) = (short)param_1[0x19];
    }
    if (((local_14 != 0) && (uVar9 = param_1[0x19] - local_14, uVar9 <= param_1[9] - 0x106U)) &&
       (param_1[0x20] != 2)) {
      iVar6 = longest_match(param_1,local_14,uVar9,uVar9);
      param_1[0x16] = iVar6;
    }
    if ((uint)param_1[0x16] < 3) {
      iVar6 = param_1[0x5a6];
      bVar8 = *(byte *)(param_1[0x19] + param_1[0xc]);
      *(undefined2 *)(param_1[0x5a7] + iVar6 * 2) = 0;
      *(byte *)(iVar6 + param_1[0x5a4]) = bVar8;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      *(short *)(param_1 + bVar8 + 0x23) = (short)param_1[bVar8 + 0x23] + 1;
      bVar13 = param_1[0x5a6] == param_1[0x5a5] + -1;
      param_1[0x1b] = param_1[0x1b] + -1;
      iVar6 = param_1[0x19] + 1;
LAB_080fc866:
      param_1[0x19] = iVar6;
    }
    else {
      iVar6 = param_1[0x5a6];
      sVar11 = (short)param_1[0x19] - (short)param_1[0x1a];
      iVar7 = param_1[0x16];
      *(short *)(param_1[0x5a7] + iVar6 * 2) = sVar11;
      bVar8 = (char)iVar7 - 3;
      uVar12 = sVar11 - 1;
      *(byte *)(iVar6 + param_1[0x5a4]) = bVar8;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      *(short *)(param_1 + (byte)_length_code[bVar8] + 0x124) =
           (short)param_1[(byte)_length_code[bVar8] + 0x124] + 1;
      if (uVar12 < 0x100) {
        bVar8 = _dist_code[uVar12];
      }
      else {
        bVar8 = _dist_code[(uVar12 >> 7) + 0x100];
      }
      *(short *)(param_1 + bVar8 + 0x260) = (short)param_1[bVar8 + 0x260] + 1;
      iVar6 = param_1[0x1b];
      bVar13 = param_1[0x5a6] == param_1[0x5a5] + -1;
      uVar9 = param_1[0x16];
      param_1[0x1b] = iVar6 - uVar9;
      if ((uVar9 <= (uint)param_1[0x1e]) && (2 < iVar6 - uVar9)) {
        iVar7 = param_1[0xc];
        param_1[0x16] = uVar9 - 1;
        iVar1 = param_1[0x14];
        uVar9 = param_1[0x13];
        iVar2 = param_1[0xe];
        uVar3 = param_1[0xb];
        iVar4 = param_1[0xf];
        do {
          iVar6 = param_1[0x19];
          local_24 = (byte)iVar1;
          param_1[0x19] = iVar6 + 1U;
          uVar10 = (param_1[0x10] << (local_24 & 0x1f) ^ (uint)*(byte *)(iVar6 + 3 + iVar7)) & uVar9
          ;
          param_1[0x10] = uVar10;
          uVar12 = *(ushort *)(iVar4 + uVar10 * 2);
          local_14 = (uint)uVar12;
          *(ushort *)(iVar2 + (iVar6 + 1U & uVar3) * 2) = uVar12;
          *(short *)(iVar4 + uVar10 * 2) = (short)param_1[0x19];
          iVar5 = param_1[0x16];
          param_1[0x16] = iVar5 + -1;
        } while (iVar5 + -1 != 0);
        iVar6 = iVar6 + 2;
        goto LAB_080fc866;
      }
      iVar6 = param_1[0x19] + uVar9;
      param_1[0x16] = 0;
      param_1[0x19] = iVar6;
      uVar9 = (uint)*(byte *)(iVar6 + param_1[0xc]);
      param_1[0x10] = uVar9;
      param_1[0x10] =
           (uVar9 << ((byte)param_1[0x14] & 0x1f) ^ (uint)*(byte *)(iVar6 + 1 + param_1[0xc])) &
           param_1[0x13];
    }
    if (bVar13) {
      iVar6 = param_1[0x15];
      iVar7 = 0;
      if (-1 < iVar6) {
        iVar7 = param_1[0xc] + iVar6;
      }
      _tr_flush_block(param_1,iVar7,param_1[0x19] - iVar6,0);
      param_1[0x15] = param_1[0x19];
      flush_pending(*param_1);
      if (*(int *)(*param_1 + 0x10) == 0) {
        return '\0';
      }
    }
  } while( true );
}

