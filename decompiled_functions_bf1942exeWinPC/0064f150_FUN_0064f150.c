// Function: FUN_0064f150
// Address: 0064f150


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0064f150(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  undefined2 *puVar10;
  float *pfVar11;
  uint local_80;
  uint local_7c;
  float local_64;
  float local_60;
  uint local_5c [4];
  float local_4c;
  int local_48;
  undefined2 *local_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [4];
  int local_2c;
  float *local_28;
  int local_24;
  float local_20 [7];
  float local_4;
  
  uVar3 = *(uint *)(param_1 + 0xa0);
  uVar2 = *(uint *)(param_1 + 0x9c);
  local_2c = 0;
  local_28 = (float *)0x0;
  local_24 = 0;
  local_7c = 0;
  if (uVar3 != 0) {
    do {
      uVar6 = 0;
      if (uVar2 != 0) {
        fVar7 = (float)(int)(uVar2 - 1);
        if ((int)(uVar2 - 1) < 0) {
          fVar7 = fVar7 + _DAT_008c40a0;
        }
        local_60 = (float)(int)local_7c;
        if ((int)local_7c < 0) {
          local_60 = local_60 + _DAT_008c40a0;
        }
        fVar1 = (float)(int)(uVar3 - 1);
        if ((int)(uVar3 - 1) < 0) {
          fVar1 = fVar1 + _DAT_008c40a0;
        }
        local_60 = local_60 / fVar1;
        local_5c[1] = 0;
        local_5c[2] = 0x3f800000;
        local_5c[3] = 0x3f800000;
        local_20[3] = 0.0;
        local_48 = 0;
        local_20[4] = 1.0;
        local_20[5] = 1.0;
        local_44 = (undefined2 *)((local_60 + local_60) - _DAT_008c53c8);
        do {
          local_64 = (float)(int)uVar6;
          if ((int)uVar6 < 0) {
            local_64 = local_64 + _DAT_008c40a0;
          }
          local_64 = local_64 / fVar7;
          local_20[2] = (float)local_44;
          local_20[1] = 0.0;
          local_4 = local_60;
          local_4c = (local_64 + local_64) - _DAT_008c53c8;
          local_20[0] = local_4c;
          local_20[6] = local_64;
          if ((local_2c == 0) ||
             ((uint)(local_24 - local_2c >> 5) <= (uint)((int)local_28 - local_2c >> 5))) {
            local_5c[0] = uVar6;
            FUN_00550070(local_28,1,local_20);
          }
          else {
            if (local_28 != (float *)0x0) {
              pfVar9 = local_20;
              pfVar11 = local_28;
              for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
                *pfVar11 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar11 = pfVar11 + 1;
              }
            }
            local_28 = local_28 + 8;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar2);
      }
      local_7c = local_7c + 1;
    } while (local_7c < uVar3);
  }
  iVar5 = 0;
  puVar10 = (undefined2 *)0x0;
  uVar3 = uVar3 - 1;
  local_48 = 0;
  local_44 = (undefined2 *)0x0;
  local_40 = 0;
  local_7c = 0;
  local_5c[0] = uVar3;
  if (uVar3 != 0) {
    do {
      local_80 = 0;
      if (uVar2 != 1) {
        iVar8 = (local_7c + 1) * uVar2;
        do {
          local_64 = (float)(local_80 + local_7c * uVar2);
          if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 1) <= (uint)((int)puVar10 - iVar5 >> 1)))
          {
            FUN_005aec20(puVar10,1,&local_64);
            iVar5 = local_48;
          }
          else {
            if (puVar10 != (undefined2 *)0x0) {
              *puVar10 = SUB42(local_64,0);
            }
            local_44 = puVar10 + 1;
          }
          fVar7 = (float)(local_80 + iVar8);
          if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 1) <= (uint)((int)local_44 - iVar5 >> 1)))
          {
            local_64 = fVar7;
            FUN_005aec20(local_44,1,&local_64);
            iVar5 = local_48;
          }
          else {
            if (local_44 != (undefined2 *)0x0) {
              *local_44 = SUB42(fVar7,0);
            }
            local_44 = local_44 + 1;
          }
          fVar1 = (float)(local_80 + 1 + local_7c * uVar2);
          if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 1) <= (uint)((int)local_44 - iVar5 >> 1)))
          {
            local_64 = fVar1;
            FUN_005aec20(local_44,1,&local_64);
            iVar5 = local_48;
          }
          else {
            if (local_44 != (undefined2 *)0x0) {
              *local_44 = SUB42(fVar1,0);
            }
            local_44 = local_44 + 1;
          }
          if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 1) <= (uint)((int)local_44 - iVar5 >> 1)))
          {
            local_64 = fVar7;
            FUN_005aec20(local_44,1,&local_64);
            iVar5 = local_48;
          }
          else {
            if (local_44 != (undefined2 *)0x0) {
              *local_44 = SUB42(fVar7,0);
            }
            local_44 = local_44 + 1;
          }
          local_64 = (float)(local_80 + 1 + iVar8);
          if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 1) <= (uint)((int)local_44 - iVar5 >> 1)))
          {
            FUN_005aec20(local_44,1,&local_64);
            iVar5 = local_48;
          }
          else {
            if (local_44 != (undefined2 *)0x0) {
              *local_44 = SUB42(local_64,0);
            }
            local_44 = local_44 + 1;
          }
          if ((iVar5 == 0) || ((uint)(local_40 - iVar5 >> 1) <= (uint)((int)local_44 - iVar5 >> 1)))
          {
            local_64 = fVar1;
            FUN_005aec20(local_44,1,&local_64);
            iVar5 = local_48;
          }
          else {
            if (local_44 != (undefined2 *)0x0) {
              *local_44 = SUB42(fVar1,0);
            }
            local_44 = local_44 + 1;
            local_64 = fVar1;
          }
          local_80 = local_80 + 1;
          uVar3 = local_5c[0];
          puVar10 = local_44;
        } while (local_80 < uVar2 - 1);
      }
      local_7c = local_7c + 1;
    } while (local_7c < uVar3);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &local_4c,"");
  (**(code **)(*DAT_009a99d4 + 0x14))(&local_4c,0,0,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             local_5c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  if (iStack_3c == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = iStack_38 - iStack_3c >> 5;
  }
  uVar4 = (**(code **)(*DAT_009a99d4 + 0x1c))(1,DAT_00914bac,iVar8);
  if (*(int **)(param_1 + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x94) + 4))();
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  *(undefined4 *)(param_1 + 0x94) = uVar4;
  if (iVar5 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = (int)puVar10 - iVar5 >> 1;
  }
  uVar4 = (**(code **)(*DAT_009a99d4 + 0x20))(1,0,iVar8);
  if (*(int **)(param_1 + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x98) + 4))();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  *(undefined4 *)(param_1 + 0x98) = uVar4;
  (**(code **)(*DAT_009a99d4 + 0x18))();
  uVar3 = local_5c[2];
  (**(code **)(**(int **)(param_1 + 0x94) + 0x14))(local_5c[2],0,0);
  (**(code **)(**(int **)(param_1 + 0x98) + 0x14))(iVar5,0,0);
  if (iVar5 != 0) {
    FUN_0045bb60(iVar5);
  }
  if (uVar3 != 0) {
    FUN_0045bb60(uVar3);
  }
  return;
}


