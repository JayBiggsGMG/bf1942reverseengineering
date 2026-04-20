/*
 * Program: BF1942_r.exe
 * Function: FUN_009678e9
 * Entry: 009678e9
 * Naming: address-based
 */


void FUN_009678e9(uint param_1)

{
  uint *puVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *in_ECX;
  int *in_EDX;
  byte *_Src;
  undefined4 uStack_38;
  undefined4 auStack_34 [3];
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint local_1c;
  uint uStack_18;
  void *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_10 = in_EDX[1];
  _Src = (byte *)*in_EDX;
  local_14 = (void *)in_ECX[0xd];
  local_8 = in_ECX[8];
  local_c = in_ECX[7];
  if (local_14 < (void *)in_ECX[0xc]) {
    local_1c = (int)in_ECX[0xc] + (-1 - (int)local_14);
  }
  else {
    local_1c = in_ECX[0xb] - (int)local_14;
  }
  uVar7 = *in_ECX;
  while (uVar7 < 10) {
    switch((&PTR_LAB_00967ff4)[uVar7]) {
    case (undefined *)0x96796d:
      for (; local_c < 3; local_c = local_c + 8) {
        if (local_10 == 0) goto LAB_00967f4c;
        param_1 = 0;
        local_10 = local_10 - 1;
        local_8 = local_8 | (uint)*_Src << ((byte)local_c & 0x1f);
        _Src = _Src + 1;
      }
      uVar7 = (local_8 & 7) >> 1;
      in_ECX[6] = local_8 & 1;
      if (uVar7 == 0) {
        uVar7 = local_c - 3 & 7;
        local_8 = (local_8 >> 3) >> (sbyte)uVar7;
        local_c = (local_c - 3) - uVar7;
        *in_ECX = 1;
      }
      else if (uVar7 == 1) {
        FUN_0096c849(&uStack_28,&uStack_24,in_EDX);
        uVar7 = FUN_0096bdaa(uStack_28,uStack_24,in_EDX);
        in_ECX[1] = uVar7;
        if (uVar7 == 0) goto LAB_00967f90;
        local_8 = local_8 >> 3;
        local_c = local_c - 3;
        *in_ECX = 6;
      }
      else {
        if (uVar7 == 2) {
          local_8 = local_8 >> 3;
          uVar7 = 3;
          local_c = local_c - 3;
          goto LAB_009679ea;
        }
        if (uVar7 == 3) {
          *in_ECX = 9;
          in_EDX[6] = (int)"invalid block type";
          in_ECX[8] = local_8 >> 3;
          uVar7 = local_c - 3;
          param_1 = 0xfffffffd;
          goto LAB_00967938;
        }
      }
      break;
    case (undefined *)0x967a58:
      for (; local_c < 0x20; local_c = local_c + 8) {
        if (local_10 == 0) goto LAB_00967f4c;
        param_1 = 0;
        local_10 = local_10 - 1;
        local_8 = local_8 | (uint)*_Src << ((byte)local_c & 0x1f);
        _Src = _Src + 1;
      }
      if (~local_8 >> 0x10 != (local_8 & 0xffff)) {
        *in_ECX = 9;
        in_EDX[6] = (int)"invalid stored block lengths";
        goto LAB_00967f1f;
      }
      in_ECX[1] = local_8 & 0xffff;
      local_c = 0;
      local_8 = 0;
      if (in_ECX[1] == 0) goto LAB_00967b97;
      uVar7 = 2;
LAB_009679ea:
      *in_ECX = uVar7;
      break;
    case (undefined *)0x967ab6:
      if (local_10 == 0) {
LAB_00967f4c:
        in_ECX[8] = local_8;
        in_ECX[7] = local_c;
        in_EDX[1] = 0;
        goto LAB_00967941;
      }
      if (local_1c == 0) {
        local_1c = 0;
        if (local_14 == (void *)in_ECX[0xb]) {
          pvVar3 = (void *)in_ECX[0xc];
          pvVar4 = (void *)in_ECX[10];
          if (pvVar4 != pvVar3) {
            if (pvVar4 < pvVar3) {
              local_1c = (int)pvVar3 + (-1 - (int)pvVar4);
            }
            else {
              local_1c = (int)in_ECX[0xb] - (int)pvVar4;
            }
            local_14 = pvVar4;
            if (local_1c != 0) goto LAB_00967b52;
          }
        }
        in_ECX[0xd] = (uint)local_14;
        param_1 = FUN_0096c870(param_1);
        pvVar3 = (void *)in_ECX[0xc];
        local_14 = (void *)in_ECX[0xd];
        if (local_14 < pvVar3) {
          local_1c = (int)pvVar3 + (-1 - (int)local_14);
        }
        else {
          local_1c = in_ECX[0xb] - (int)local_14;
        }
        if (local_14 == (void *)in_ECX[0xb]) {
          pvVar4 = (void *)in_ECX[10];
          if (pvVar4 != pvVar3) {
            local_14 = pvVar4;
            if (pvVar4 < pvVar3) {
              local_1c = (int)pvVar3 + (-1 - (int)pvVar4);
            }
            else {
              local_1c = (int)in_ECX[0xb] - (int)pvVar4;
            }
          }
        }
        if (local_1c == 0) goto LAB_0096792f;
      }
LAB_00967b52:
      uStack_18 = in_ECX[1];
      param_1 = 0;
      if (local_10 < uStack_18) {
        uStack_18 = local_10;
      }
      if (local_1c < uStack_18) {
        uStack_18 = local_1c;
      }
      memcpy(local_14,_Src,uStack_18);
      local_10 = local_10 - uStack_18;
      local_14 = (void *)((int)local_14 + uStack_18);
      local_1c = local_1c - uStack_18;
      _Src = _Src + uStack_18;
      puVar1 = in_ECX + 1;
      *puVar1 = *puVar1 - uStack_18;
      if (*puVar1 == 0) {
LAB_00967b97:
        uVar7 = -(uint)(in_ECX[6] != 0) & 7;
        goto LAB_009679ea;
      }
      break;
    case (undefined *)0x967ba6:
      for (; local_c < 0xe; local_c = local_c + 8) {
        if (local_10 == 0) goto LAB_00967f4c;
        param_1 = 0;
        local_10 = local_10 - 1;
        local_8 = local_8 | (uint)*_Src << ((byte)local_c & 0x1f);
        _Src = _Src + 1;
      }
      in_ECX[1] = local_8 & 0x3fff;
      if ((0x1d < (local_8 & 0x1f)) || (0x1d < ((local_8 & 0x3fff) >> 5 & 0x1f))) {
        *in_ECX = 9;
        in_EDX[6] = (int)"too many length or distance symbols";
        goto LAB_00967f1f;
      }
      uVar7 = (*(code *)in_EDX[8])(4);
      in_ECX[3] = uVar7;
      if (uVar7 != 0) {
        local_8 = local_8 >> 0xe;
        local_c = local_c - 0xe;
        in_ECX[2] = 0;
        *in_ECX = 4;
        goto LAB_00967c71;
      }
LAB_00967f90:
      param_1 = 0xfffffffc;
      goto LAB_0096792f;
    case (undefined *)0x967c71:
LAB_00967c71:
      while (in_ECX[2] < (in_ECX[1] >> 10) + 4) {
        for (; local_c < 3; local_c = local_c + 8) {
          if (local_10 == 0) goto LAB_00967f4c;
          param_1 = 0;
          local_10 = local_10 - 1;
          local_8 = local_8 | (uint)*_Src << ((byte)local_c & 0x1f);
          _Src = _Src + 1;
        }
        *(uint *)(in_ECX[3] + *(int *)(&DAT_00bcbee0 + in_ECX[2] * 4) * 4) = local_8 & 7;
        in_ECX[2] = in_ECX[2] + 1;
        local_c = local_c - 3;
        local_8 = local_8 >> 3;
      }
      while (in_ECX[2] < 0x13) {
        *(undefined4 *)(in_ECX[3] + *(int *)(&DAT_00bcbee0 + in_ECX[2] * 4) * 4) = 0;
        in_ECX[2] = in_ECX[2] + 1;
      }
      in_ECX[4] = 7;
      uStack_18 = FUN_0096c6cf(in_ECX + 5,in_ECX[9],in_EDX);
      if (uStack_18 == 0) {
        in_ECX[2] = 0;
        *in_ECX = 5;
        goto LAB_00967de8;
      }
      (*(code *)in_EDX[9])();
      goto LAB_00967f80;
    case (undefined *)0x967de8:
LAB_00967de8:
      while (in_ECX[2] < (in_ECX[1] >> 5 & 0x1f) + 0x102 + (in_ECX[1] & 0x1f)) {
        for (; local_c < in_ECX[4]; local_c = local_c + 8) {
          if (local_10 == 0) goto LAB_00967f4c;
          param_1 = 0;
          local_10 = local_10 - 1;
          local_8 = local_8 | (uint)*_Src << ((byte)local_c & 0x1f);
          _Src = _Src + 1;
        }
        iVar5 = in_ECX[5] + (*(uint *)(&DAT_00c03e90 + in_ECX[4] * 4) & local_8) * 8;
        bVar2 = *(byte *)(iVar5 + 1);
        uStack_18 = (uint)bVar2;
        uStack_20 = *(uint *)(iVar5 + 4);
        if (uStack_20 < 0x10) {
          local_8 = local_8 >> (bVar2 & 0x1f);
          local_c = local_c - uStack_18;
          *(uint *)(in_ECX[3] + in_ECX[2] * 4) = uStack_20;
          in_ECX[2] = in_ECX[2] + 1;
        }
        else {
          if (uStack_20 == 0x12) {
            iVar5 = 7;
          }
          else {
            iVar5 = uStack_20 - 0xe;
          }
          local_1c = (uint)(uStack_20 == 0x12) * 8 + 3;
          for (; local_c < iVar5 + uStack_18; local_c = local_c + 8) {
            if (local_10 == 0) goto LAB_00967f4c;
            param_1 = 0;
            local_10 = local_10 - 1;
            local_8 = local_8 | (uint)*_Src << ((byte)local_c & 0x1f);
            _Src = _Src + 1;
          }
          local_8 = local_8 >> (bVar2 & 0x1f);
          local_1c = local_1c + (*(uint *)(&DAT_00c03e90 + iVar5 * 4) & local_8);
          local_8 = local_8 >> ((byte)iVar5 & 0x1f);
          local_c = local_c - (iVar5 + uStack_18);
          uVar7 = in_ECX[2];
          if ((in_ECX[1] >> 5 & 0x1f) + 0x102 + (in_ECX[1] & 0x1f) < local_1c + uVar7) {
LAB_00967f64:
            (*(code *)in_EDX[9])();
            *in_ECX = 9;
            in_EDX[6] = (int)"invalid bit length repeat";
            goto LAB_00967f1f;
          }
          if (uStack_20 == 0x10) {
            if (uVar7 == 0) goto LAB_00967f64;
            uVar6 = *(undefined4 *)((in_ECX[3] - 4) + uVar7 * 4);
          }
          else {
            uVar6 = 0;
          }
          do {
            *(undefined4 *)(in_ECX[3] + uVar7 * 4) = uVar6;
            uVar7 = uVar7 + 1;
            local_1c = local_1c - 1;
          } while (local_1c != 0);
          in_ECX[2] = uVar7;
          local_1c = 0;
        }
      }
      in_ECX[5] = 0;
      uStack_20 = 9;
      local_1c = 6;
      uStack_18 = FUN_0096c74d(in_ECX[3],&uStack_20,&local_1c,&uStack_38,auStack_34,in_ECX[9],in_EDX
                              );
      (*(code *)in_EDX[9])();
      if (uStack_18 == 0) {
        uVar7 = FUN_0096bdaa(uStack_38,auStack_34[0],in_EDX);
        if (uVar7 == 0) goto LAB_00967f90;
        in_ECX[1] = uVar7;
        *in_ECX = 6;
        goto LAB_00967e82;
      }
LAB_00967f80:
      param_1 = uStack_18;
      if (uStack_18 == 0xfffffffd) {
        *in_ECX = 9;
      }
      goto LAB_0096792f;
    case (undefined *)0x967e82:
LAB_00967e82:
      in_ECX[8] = local_8;
      in_ECX[7] = local_c;
      in_EDX[1] = local_10;
      iVar5 = *in_EDX;
      *in_EDX = (int)_Src;
      in_EDX[2] = (int)(_Src + (in_EDX[2] - iVar5));
      in_ECX[0xd] = (uint)local_14;
      param_1 = FUN_0096bde3(param_1);
      if (param_1 != 1) goto LAB_00967952;
      param_1 = 0;
      FUN_0096c33e();
      local_10 = in_EDX[1];
      local_14 = (void *)in_ECX[0xd];
      _Src = (byte *)*in_EDX;
      local_8 = in_ECX[8];
      local_c = in_ECX[7];
      if (local_14 < (void *)in_ECX[0xc]) {
        local_1c = (int)in_ECX[0xc] + (-1 - (int)local_14);
      }
      else {
        local_1c = in_ECX[0xb] - (int)local_14;
      }
      if (in_ECX[6] != 0) {
        *in_ECX = 7;
        goto LAB_00967fa3;
      }
      *in_ECX = 0;
      break;
    case (undefined *)0x967f1f:
LAB_00967f1f:
      param_1 = 0xfffffffd;
      goto LAB_0096792f;
    case (undefined *)0x967fa3:
LAB_00967fa3:
      in_ECX[0xd] = (uint)local_14;
      param_1 = FUN_0096c870(param_1);
      local_14 = (void *)in_ECX[0xd];
      if ((void *)in_ECX[0xc] == local_14) {
        *in_ECX = 8;
        goto LAB_00967fed;
      }
      in_ECX[8] = local_8;
      in_ECX[7] = local_c;
      in_EDX[1] = local_10;
      iVar5 = *in_EDX;
      *in_EDX = (int)_Src;
      in_EDX[2] = (int)(_Src + (in_EDX[2] - iVar5));
      in_ECX[0xd] = (uint)local_14;
      goto LAB_00967952;
    case (undefined *)0x967fed:
LAB_00967fed:
      param_1 = 1;
      goto LAB_0096792f;
    }
    uVar7 = *in_ECX;
  }
  param_1 = 0xfffffffe;
LAB_0096792f:
  in_ECX[8] = local_8;
  uVar7 = local_c;
LAB_00967938:
  in_ECX[7] = uVar7;
  in_EDX[1] = local_10;
LAB_00967941:
  iVar5 = *in_EDX;
  *in_EDX = (int)_Src;
  in_EDX[2] = (int)(_Src + (in_EDX[2] - iVar5));
  in_ECX[0xd] = (uint)local_14;
LAB_00967952:
  FUN_0096c870(param_1);
  return;
}


