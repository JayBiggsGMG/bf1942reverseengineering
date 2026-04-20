/*
 * Program: BF1942_r.exe
 * Function: FUN_00846a3b
 * Entry: 00846a3b
 * Naming: address-based
 */


void FUN_00846a3b(void)

{
  ushort *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float *pfVar9;
  undefined4 *puVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  float local_a4;
  float fStack_a0;
  float fStack_9c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float fStack_38;
  float fStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int *local_24;
  int local_20;
  int local_1c;
  ushort *local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  if (DAT_00d3520c == (int *)0x0) {
    DAT_00d3520c = (int *)thunk_FUN_00494e6c(0xc);
    iVar4 = thunk_FUN_00494e6c(0x10);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00846a05();
    }
    DAT_00d3520c[1] = iVar4;
    iVar5 = (**(code **)(*DAT_00c285d4 + 0x28))();
    local_8 = **(int **)(iVar5 + 4);
    iVar4 = 0;
    local_30 = iVar5;
    if ((int *)local_8 != *(int **)(iVar5 + 4)) {
      do {
        if (((*(int *)(local_8 + 0x10) != 0) && (iVar6 = FUN_0057b8a4(), iVar6 != 0)) &&
           (piVar7 = (int *)(**(code **)(*(int *)DAT_00d3520c[1] + 8))(iVar6), piVar7 != (int *)0x0)
           ) {
          iVar6 = (**(code **)(*piVar7 + 0x20))();
          iVar4 = iVar6 * 3 + iVar4;
        }
        thunk_FUN_0042936f();
      } while (local_8 != *(int *)(iVar5 + 4));
    }
    DAT_00d3520c[2] = iVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98,"");
    (**(code **)(*DAT_00c549c4 + 0x14))(local_98,0,0,local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    iVar4 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,DAT_00bfeb10,iVar4);
    *DAT_00d3520c = iVar4;
    if (*DAT_00d3520c == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_98,"aiMeshData->vertexBlock");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_7c,"AI\\AIRenderUtil.cpp");
      FUN_006018db(3,local_7c,0x247,local_98);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
    }
    (**(code **)(*DAT_00c549c4 + 0x18))();
    cVar3 = (**(code **)(*(int *)*DAT_00d3520c + 0xc))(&local_2c,0,0);
    if (cVar3 != '\0') {
      local_8 = **(int **)(iVar5 + 4);
      local_14 = 0;
      if ((int *)local_8 != *(int **)(iVar5 + 4)) {
        do {
          piVar7 = *(int **)(local_8 + 0x10);
          if (((piVar7 != (int *)0x0) && (iVar4 = FUN_0057b8a4(), iVar4 != 0)) &&
             (piVar8 = (int *)(**(code **)(*(int *)DAT_00d3520c[1] + 8))(iVar4), local_24 = piVar8,
             piVar8 != (int *)0x0)) {
            local_28 = (**(code **)(*piVar7 + 0x3c))();
            local_10 = 0;
            iVar4 = (**(code **)(*piVar8 + 0x20))();
            if (iVar4 != 0) {
              local_20 = local_14 * 0x18;
              do {
                iVar4 = (**(code **)(*piVar8 + 0x24))();
                puVar1 = (ushort *)(iVar4 + local_10 * 8);
                local_18 = puVar1;
                iVar4 = (**(code **)(*piVar8 + 0x1c))();
                pfVar12 = (float *)(iVar4 + (uint)*puVar1 * 0x10);
                iVar4 = (**(code **)(*piVar8 + 0x1c))();
                pfVar13 = (float *)(iVar4 + (uint)local_18[1] * 0x10);
                iVar4 = (**(code **)(*piVar8 + 0x1c))();
                local_a4 = *pfVar13 - *pfVar12;
                pfVar9 = (float *)(iVar4 + (uint)local_18[2] * 0x10);
                fStack_a0 = pfVar13[1] - pfVar12[1];
                fStack_9c = pfVar13[2] - pfVar12[2];
                local_48 = *pfVar9 - *pfVar12;
                local_44 = pfVar9[1] - pfVar12[1];
                local_40 = pfVar9[2] - pfVar12[2];
                local_54 = local_a4;
                local_50 = fStack_a0;
                local_4c = fStack_9c;
                local_3c = local_48;
                fStack_38 = local_44;
                fStack_34 = local_40;
                FUN_005db077(&local_a4);
                thunk_FUN_0042be2c();
                local_c = 0;
                local_14 = local_14 + 3;
                local_1c = local_20;
                local_20 = local_20 + 0x48;
                do {
                  iVar4 = (**(code **)(*local_24 + 0x1c))();
                  puVar10 = (undefined4 *)(iVar4 + (uint)local_18[local_c] * 0x10);
                  local_60 = *puVar10;
                  uStack_5c = puVar10[1];
                  puVar2 = (undefined4 *)(local_1c + local_2c);
                  uStack_58 = puVar10[2];
                  FUN_005c7a28(&local_60);
                  local_c = local_c + 1;
                  local_1c = local_1c + 0x18;
                  *puVar2 = local_60;
                  puVar2[1] = uStack_5c;
                  puVar2[2] = uStack_58;
                  puVar2[3] = local_3c;
                  puVar2[4] = fStack_38;
                  puVar2[5] = fStack_34;
                } while (local_c < 3);
                local_10 = local_10 + 1;
                uVar11 = (**(code **)(*local_24 + 0x20))();
                iVar5 = local_30;
                piVar8 = local_24;
              } while (local_10 < uVar11);
            }
          }
          thunk_FUN_0042936f();
        } while (local_8 != *(int *)(iVar5 + 4));
      }
      (**(code **)(*(int *)*DAT_00d3520c + 0x10))(1);
    }
  }
  return;
}


