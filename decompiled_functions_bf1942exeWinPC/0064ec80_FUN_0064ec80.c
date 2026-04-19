// Function: FUN_0064ec80
// Address: 0064ec80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0064ec80(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *local_6c;
  float local_5c;
  int local_58;
  uint local_54;
  int local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [4];
  int local_48;
  undefined4 *local_44;
  int local_40;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [4];
  int local_2c;
  undefined4 *local_28;
  int local_24;
  undefined4 local_20 [8];
  
  uVar13 = *(uint *)(param_1 + 0x9c);
  puVar9 = *(undefined4 **)(param_1 + 0xa0);
  puVar11 = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  local_6c = (undefined4 *)0x0;
  local_50 = param_1;
  if (puVar9 != (undefined4 *)0x0) {
    do {
      uVar12 = 0;
      if (uVar13 != 0) {
        local_5c = (float)(int)local_6c;
        if ((int)local_6c < 0) {
          local_5c = local_5c + _DAT_008c40a0;
        }
        fVar1 = (float)((int)puVar9 + -1);
        if ((int)puVar9 + -1 < 0) {
          fVar1 = fVar1 + _DAT_008c40a0;
        }
        local_5c = local_5c / fVar1;
        fVar1 = (float)(int)(uVar13 - 1);
        if ((int)(uVar13 - 1) < 0) {
          fVar1 = fVar1 + _DAT_008c40a0;
        }
        do {
          fVar2 = (float)(int)uVar12;
          local_20[0] = 0;
          local_20[1] = 0;
          local_20[2] = 0;
          local_20[3] = 0;
          local_20[4] = 0;
          local_20[5] = 0;
          local_20[6] = 0;
          local_20[7] = 0;
          if ((int)uVar12 < 0) {
            fVar2 = fVar2 + _DAT_008c40a0;
          }
          local_54 = uVar12;
          FUN_0064e7e0(fVar2 / fVar1,local_5c);
          if ((local_2c == 0) ||
             ((uint)(local_24 - local_2c >> 5) <= (uint)((int)puVar11 - local_2c >> 5))) {
            FUN_00550070(puVar11,1,local_20);
          }
          else {
            if (puVar11 != (undefined4 *)0x0) {
              puVar10 = local_20;
              puVar6 = puVar11;
              for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar6 = *puVar10;
                puVar10 = puVar10 + 1;
                puVar6 = puVar6 + 1;
              }
            }
            local_28 = puVar11 + 8;
          }
          uVar12 = uVar12 + 1;
          puVar11 = local_28;
        } while (uVar12 < uVar13);
      }
      local_6c = (undefined4 *)((int)local_6c + 1);
    } while (local_6c < puVar9);
  }
  puVar11 = (undefined4 *)0x0;
  iVar5 = 0;
  local_48 = 0;
  local_44 = (undefined4 *)0x0;
  local_40 = 0;
  if ((float)((int)puVar9 + -1) != 0.0) {
    iVar8 = uVar13 - 1;
    uVar13 = uVar13 * 0x20;
    puVar10 = (undefined4 *)(local_2c + 0x20);
    puVar6 = (undefined4 *)(local_2c + uVar13);
    iVar3 = iVar8;
    local_5c = (float)((int)puVar9 + -1);
    local_58 = iVar8;
    local_54 = uVar13;
    puVar9 = puVar10;
    puVar7 = puVar6;
    do {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 5) <= (uint)((int)puVar11 - iVar5 >> 5))) {
          FUN_00550070(puVar11,1,puVar10 + -8);
          iVar5 = local_48;
        }
        else {
          if (puVar11 != (undefined4 *)0x0) {
            puVar14 = puVar10 + -8;
            puVar15 = puVar11;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar15 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar15 = puVar15 + 1;
            }
          }
          local_44 = puVar11 + 8;
        }
        if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 5) <= (uint)((int)local_44 - iVar5 >> 5))) {
          FUN_00550070(local_44,1,puVar6);
          iVar5 = local_48;
        }
        else {
          if (local_44 != (undefined4 *)0x0) {
            puVar11 = puVar6;
            puVar14 = local_44;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar14 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar14 = puVar14 + 1;
            }
          }
          local_44 = local_44 + 8;
        }
        if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 5) <= (uint)((int)local_44 - iVar5 >> 5))) {
          FUN_00550070(local_44,1,puVar10);
          iVar5 = local_48;
        }
        else {
          if (local_44 != (undefined4 *)0x0) {
            puVar11 = puVar10;
            puVar14 = local_44;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar14 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar14 = puVar14 + 1;
            }
          }
          local_44 = local_44 + 8;
        }
        if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 5) <= (uint)((int)local_44 - iVar5 >> 5))) {
          FUN_00550070(local_44,1,puVar6);
          iVar5 = local_48;
        }
        else {
          if (local_44 != (undefined4 *)0x0) {
            puVar11 = puVar6;
            puVar14 = local_44;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar14 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar14 = puVar14 + 1;
            }
          }
          local_44 = local_44 + 8;
        }
        if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 5) <= (uint)((int)local_44 - iVar5 >> 5))) {
          FUN_00550070(local_44,1,puVar6 + 8);
          iVar5 = local_48;
        }
        else {
          if (local_44 != (undefined4 *)0x0) {
            puVar11 = puVar6 + 8;
            puVar14 = local_44;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar14 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar14 = puVar14 + 1;
            }
          }
          local_44 = local_44 + 8;
        }
        if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 5) <= (uint)((int)local_44 - iVar5 >> 5))) {
          FUN_00550070(local_44,1,puVar10);
          iVar5 = local_48;
        }
        else {
          if (local_44 != (undefined4 *)0x0) {
            puVar11 = puVar10;
            puVar14 = local_44;
            for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar14 = *puVar11;
              puVar11 = puVar11 + 1;
              puVar14 = puVar14 + 1;
            }
          }
          local_44 = local_44 + 8;
        }
        puVar6 = puVar6 + 8;
        puVar10 = puVar10 + 8;
        puVar11 = local_44;
        uVar13 = local_54;
        iVar8 = local_58;
        local_6c = puVar10;
      }
      puVar6 = (undefined4 *)((int)puVar7 + uVar13);
      puVar10 = (undefined4 *)((int)puVar9 + uVar13);
      local_5c = (float)((int)local_5c + -1);
      iVar3 = iVar8;
      puVar9 = puVar10;
      puVar7 = puVar6;
    } while (local_5c != 0.0);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
  (**(code **)(*DAT_009a99d4 + 0x14))(local_4c,0,0,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  if (iVar5 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = (int)puVar11 - iVar5 >> 5;
  }
  uVar4 = (**(code **)(*DAT_009a99d4 + 0x1c))(1,DAT_00914bac,iVar8);
  if ((int *)local_6c[0x24] != (int *)0x0) {
    (**(code **)(*(int *)local_6c[0x24] + 4))();
    local_6c[0x24] = 0;
  }
  local_6c[0x24] = uVar4;
  (**(code **)(*DAT_009a99d4 + 0x18))();
  (**(code **)(*(int *)local_6c[0x24] + 0x14))(iVar5,0,0);
  if (iVar5 != 0) {
    FUN_0045bb60(iVar5);
  }
  if (local_54 != 0) {
    FUN_0045bb60(local_54);
  }
  return;
}


