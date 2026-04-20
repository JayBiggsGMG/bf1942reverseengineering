/*
 * Program: BF1942_r.exe
 * Function: FUN_008d3276
 * Entry: 008d3276
 * Naming: address-based
 */


uint FUN_008d3276(uint *param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint *in_EDX;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint local_a8 [5];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c [5];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  cVar3 = FUN_0080416c();
  if (cVar3 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"checkPos.isValid()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_94,"AIPathFinding\\AStarLocalSearch.cpp");
    FUN_006018db(3,local_94,0x233,local_58);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  local_24 = in_EDX[1];
  local_78 = *in_EDX;
  local_74 = in_EDX[1];
  local_70 = in_EDX[2];
  local_14 = local_24;
  local_28 = FUN_008d3192();
  if (-1 < (int)local_28) {
    local_30 = 0;
    iVar8 = 1 << ((byte)local_28 & 0x1f);
    uVar6 = ~(iVar8 - 1U) & local_78;
    local_34 = uVar6;
    local_3c = ~(iVar8 - 1U) & local_70;
    local_8 = 0;
    do {
      iVar5 = local_8;
      uVar2 = local_3c;
      *(undefined4 *)((int)local_6c + local_8 + 4) = 0;
      local_c = 0;
      *(uint *)((int)local_6c + iVar5 + 8) = uVar2;
      puVar7 = (uint *)((int)local_a8 + iVar5);
      *(uint *)((int)local_6c + iVar5) = uVar6;
      *puVar7 = *(uint *)((int)local_6c + iVar5);
      *(undefined4 *)((int)local_a8 + iVar5 + 4) = *(undefined4 *)((int)local_6c + iVar5 + 4);
      *(undefined4 *)((int)local_a8 + iVar5 + 8) = *(undefined4 *)((int)local_6c + iVar5 + 8);
      *puVar7 = *puVar7 + iVar8;
      uVar2 = local_30;
      piVar1 = (int *)((int)local_a8 + iVar5 + 8);
      *piVar1 = *piVar1 + iVar8;
      local_38 = 0;
      local_2c = uVar2;
      do {
        if (0x1f < local_38) break;
        if ((local_c & 1 << ((byte)local_2c & 0x1f)) == 0) {
          if (local_2c == 0) {
            iVar10 = *(int *)((int)local_6c + iVar5);
            if (iVar10 < *(int *)((int)local_a8 + iVar5)) {
              do {
                local_14 = local_24;
                local_10 = *piVar1;
                local_18 = iVar10;
                cVar3 = FUN_0080416c();
                if (cVar3 == '\0') {
LAB_008d3527:
                  local_c = local_c | 1;
                  iVar5 = local_8;
                  goto LAB_008d352e;
                }
                piVar4 = (int *)FUN_008cbb81(local_28);
                iVar5 = (**(code **)(*piVar4 + 0xc))(&local_18);
                if (iVar5 != 0) goto LAB_008d3527;
                iVar10 = iVar10 + iVar8;
                iVar5 = local_8;
              } while (iVar10 < *(int *)((int)local_a8 + local_8));
            }
            *piVar1 = *piVar1 + iVar8;
          }
          else if (local_2c == 1) {
            iVar10 = *(int *)((int)local_6c + iVar5 + 8);
            if (iVar10 < *piVar1) {
              local_20 = *(int *)((int)local_a8 + iVar5);
              do {
                local_18 = local_20;
                local_14 = local_24;
                local_10 = iVar10;
                cVar3 = FUN_0080416c();
                if (cVar3 == '\0') {
LAB_008d34cc:
                  local_c = local_c | 2;
                  iVar5 = local_8;
                  goto LAB_008d352e;
                }
                piVar4 = (int *)FUN_008cbb81(local_28);
                iVar5 = (**(code **)(*piVar4 + 0xc))(&local_18);
                if (iVar5 != 0) goto LAB_008d34cc;
                iVar10 = iVar10 + iVar8;
                iVar5 = local_8;
              } while (iVar10 < *piVar1);
            }
            *(int *)((int)local_a8 + iVar5) = *(int *)((int)local_a8 + iVar5) + iVar8;
          }
          else if (local_2c == 2) {
            iVar10 = *(int *)((int)local_6c + iVar5);
            if (iVar10 < *(int *)((int)local_a8 + iVar5)) {
              local_20 = *(int *)((int)local_6c + iVar5 + 8) - iVar8;
              do {
                local_14 = local_24;
                local_18 = iVar10;
                local_10 = local_20;
                cVar3 = FUN_0080416c();
                if (cVar3 == '\0') {
LAB_008d346b:
                  local_c = local_c | 4;
                  iVar5 = local_8;
                  goto LAB_008d352e;
                }
                piVar4 = (int *)FUN_008cbb81(local_28);
                iVar5 = (**(code **)(*piVar4 + 0xc))(&local_18);
                if (iVar5 != 0) goto LAB_008d346b;
                iVar10 = iVar10 + iVar8;
                iVar5 = local_8;
              } while (iVar10 < *(int *)((int)local_a8 + local_8));
            }
            piVar4 = (int *)((int)local_6c + iVar5 + 8);
            *piVar4 = *piVar4 - iVar8;
          }
          else if (local_2c == 3) {
            iVar10 = *(int *)((int)local_6c + iVar5 + 8);
            if (iVar10 < *piVar1) {
              local_20 = *(int *)((int)local_6c + iVar5) - iVar8;
              do {
                local_14 = local_24;
                local_18 = local_20;
                local_10 = iVar10;
                cVar3 = FUN_0080416c();
                if (cVar3 == '\0') {
LAB_008d33fa:
                  local_c = local_c | 8;
                  iVar5 = local_8;
                  goto LAB_008d352e;
                }
                piVar4 = (int *)FUN_008cbb81(local_28);
                iVar5 = (**(code **)(*piVar4 + 0xc))(&local_18);
                if (iVar5 != 0) goto LAB_008d33fa;
                iVar10 = iVar10 + iVar8;
                iVar5 = local_8;
              } while (iVar10 < *piVar1);
            }
            *(int *)((int)local_6c + iVar5) = *(int *)((int)local_6c + iVar5) - iVar8;
          }
LAB_008d352e:
          local_38 = local_38 + 1;
          uVar6 = local_34;
        }
        local_2c = local_2c + 1 & 3;
      } while (local_c != 0xf);
      local_30 = local_30 + 1;
      local_8 = iVar5 + 0xc;
    } while (iVar5 + 0xc < 0x30);
    puVar9 = (uint *)0x0;
    iVar5 = 0;
    puVar7 = param_1;
    do {
      uVar6 = (*(int *)((int)local_a8 + iVar5 + 8) - *(int *)((int)local_6c + iVar5 + 8)) *
              (*(int *)((int)local_a8 + iVar5) - *(int *)((int)local_6c + iVar5));
      if ((iVar5 == 0) || ((int)local_34 < (int)uVar6)) {
        local_34 = uVar6;
        puVar7 = puVar9;
      }
      iVar5 = iVar5 + 0xc;
      puVar9 = (uint *)((int)puVar9 + 1);
    } while (iVar5 < 0x30);
    *param_1 = local_6c[(int)puVar7 * 3];
    param_1[1] = local_6c[(int)puVar7 * 3 + 1];
    param_1[2] = local_6c[(int)puVar7 * 3 + 2];
    *param_2 = local_a8[(int)puVar7 * 3];
    param_2[1] = local_a8[(int)puVar7 * 3 + 1];
    param_2[2] = local_a8[(int)puVar7 * 3 + 2];
    *param_1 = *param_1 - iVar8;
    param_1[2] = param_1[2] - iVar8;
    *param_2 = *param_2 + iVar8;
    param_2[2] = param_2[2] + iVar8;
    local_28 = param_2[2];
    if ((*param_1 != *param_2) && (param_1[2] != local_28)) {
      return CONCAT31((int3)(local_28 >> 8),1);
    }
  }
  return local_28 & 0xffffff00;
}


