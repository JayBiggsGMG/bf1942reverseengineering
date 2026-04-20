/*
 * Program: BF1942_r.exe
 * Function: FUN_00753e5f
 * Entry: 00753e5f
 * Naming: address-based
 */


void FUN_00753e5f(char *param_1,int param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_148 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_12c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_110 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  byte *local_84;
  undefined4 local_80;
  undefined2 *local_7c;
  undefined4 local_78;
  undefined2 *local_74;
  undefined4 local_70;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  uint local_50;
  uint local_4c;
  undefined2 *local_48;
  undefined2 *local_44;
  int *local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined2 *local_2c;
  uint local_28;
  int *local_24;
  byte *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int *local_10;
  undefined2 local_c;
  byte local_a;
  char local_6;
  char local_5;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8,param_1);
  uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (local_d8,"/",*(uint *)npos_exref);
  if (uVar5 == *(uint *)npos_exref) {
    uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (local_d8,"\\",*(uint *)npos_exref);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
            (local_d8,(uint)local_bc,uVar5 + 1);
  pcVar6 = (char *)std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::substr(local_d8,(uint)local_f4,0);
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_a0,pcVar6);
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_6c,pbVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_d8,pbVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
  uVar5 = *DAT_00c549c8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,"_lgt.tga");
  pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+(local_6c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)&DAT_00c1d5cc);
  uVar8 = std::operator+(local_bc,pbVar7);
  piVar9 = (int *)(**(code **)(uVar5 + 0x18))(uVar8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
  if ((piVar9 != (int *)0x0) && (iVar10 = (**(code **)(*piVar9 + 0x10))(), iVar10 == 10)) {
    local_30 = (**(code **)(*piVar9 + 0x18))();
    local_1c = (**(code **)(*piVar9 + 0x1c))();
    thunk_FUN_00494f3a(piVar9);
    local_24 = (int *)0x0;
    FUN_006d3177(0x7c83d);
    piVar9 = local_24;
    (**(code **)(*local_24 + 0x3c))(local_30,local_1c,1,10);
    uVar5 = *DAT_00c549c8;
    piVar11 = piVar9;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_a0,"_lgt.tga");
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_6c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                      *)&DAT_00c1d5cc);
    uVar8 = std::operator+(local_bc,pbVar7);
    local_5 = (**(code **)(uVar5 + 0xc))(uVar8,piVar11);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
    local_10 = (int *)0x0;
    if (local_5 != '\0') {
      uVar5 = *DAT_00c549c8;
      pcVar6 = (char *)std::operator+(local_6c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                *)&DAT_00c1d5cc);
      uVar8 = std::operator+(local_bc,pcVar6);
      piVar11 = (int *)(**(code **)(uVar5 + 0x18))(uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      if ((piVar11 != (int *)0x0) && (iVar10 = (**(code **)(*piVar11 + 0x10))(), iVar10 == 1)) {
        local_18 = (**(code **)(*piVar11 + 0x18))();
        local_28 = (**(code **)(*piVar11 + 0x1c))();
        thunk_FUN_00494f3a(piVar11);
        FUN_006d3177(0x7c83d);
        piVar11 = local_10;
        (**(code **)(*local_10 + 0x3c))(local_18,local_28,1,1);
        local_1c = *DAT_00c549c8;
        pcVar6 = (char *)std::operator+(local_6c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                                  *)&DAT_00c1d5cc);
        uVar8 = std::operator+(local_bc,pcVar6);
        local_5 = (**(code **)(local_1c + 0xc))(uVar8,piVar11);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        if (local_5 != '\0') {
          if (local_18 < local_30) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_6c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_a0,"Engine\\GeomPatchTerrain\\PatchTerrainLightSampling.cpp");
            iVar10 = FUN_006018db(4,local_a0,0x17d,local_6c);
            uVar5 = (**(code **)(*piVar9 + 0x30))();
            pcVar6 = " != ";
            uVar12 = (**(code **)(*local_10 + 0x30))();
            pbVar13 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                      (iVar10 + 0x40),
                                      "texture and lightmap doesn\'t have the correct sizes: ");
            pbVar13 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                (pbVar13,uVar12);
            pbVar13 = std::operator<<(pbVar13,pcVar6);
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar13,uVar5);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          }
          local_40 = (int *)0x0;
          FUN_006d3177(0x7c83d);
          piVar11 = local_40;
          (**(code **)(*local_40 + 0x3c))(local_18,local_28,1,1);
          local_84 = (byte *)0x0;
          local_80 = 0;
          do {
            cVar3 = (**(code **)(*piVar9 + 0x28))(0,10,0,&local_84,1);
          } while (cVar3 == '\0');
          local_7c = (undefined2 *)0x0;
          local_78 = 0;
          local_20 = local_84;
          do {
            cVar3 = (**(code **)(*local_10 + 0x28))(0,1,0,&local_7c,1);
          } while (cVar3 == '\0');
          local_48 = local_7c;
          local_74 = (undefined2 *)0x0;
          local_70 = 0;
          do {
            cVar3 = (**(code **)(*piVar11 + 0x28))(0,1,0,&local_74,0);
          } while (cVar3 == '\0');
          local_44 = local_74;
          local_4c = local_18 / local_30;
          local_14 = local_18 % local_30;
          local_38 = local_4c;
          local_1c = local_4c;
          FUN_0076d576(local_18,local_28);
          local_5 = '\0';
          local_3c = 0;
          if (local_28 != 0) {
            do {
              local_2c = (undefined2 *)(*(int *)(param_2 + 0x18) + local_3c * 8);
              local_6 = '\x01';
              if (local_18 != 0) {
                local_50 = local_18;
                do {
                  local_c = *local_48;
                  uVar12 = (uint)*local_20;
                  local_a = *(byte *)(local_48 + 1);
                  local_14 = (uint)(byte)local_c;
                  uVar4 = FUN_00921ea8();
                  local_c = CONCAT11(local_c._1_1_,uVar4);
                  local_14 = (uint)local_c._1_1_;
                  uVar4 = FUN_00921ea8();
                  local_c = CONCAT11(uVar4,(byte)local_c);
                  local_14 = (uint)local_a;
                  local_a = FUN_00921ea8();
                  puVar2 = local_2c;
                  uVar5 = local_34;
                  *local_44 = local_c;
                  local_34 = local_34 & 0xffffff00;
                  *(byte *)(local_44 + 1) = local_a;
                  fVar1 = (float)(&DAT_00d065e0)[uVar12 * 4] * 0.11 +
                          (float)(&DAT_00d065e8)[uVar12 * 4] * 0.3 +
                          (float)(&DAT_00d065e4)[uVar12 * 4] * 0.59;
                  if (fVar1 < param_4 != (fVar1 == param_4)) {
                    local_34 = CONCAT31(SUB43(uVar5,1),1);
                  }
                  if ((char)local_34 == local_5) {
LAB_007543f0:
                    if (local_6 != '\0') goto LAB_007543f6;
                  }
                  else {
                    if (local_6 == '\0') {
                      local_2c = (undefined2 *)thunk_FUN_00494e6c(8);
                      if (local_2c == (undefined2 *)0x0) {
                        local_2c = (undefined2 *)0x0;
                      }
                      else {
                        *(undefined4 *)(local_2c + 2) = 0;
                        *local_2c = 0;
                      }
                      piVar9 = (int *)(*(int *)(param_2 + 0x24) + local_3c * 4);
                      *piVar9 = *piVar9 + 1;
                      *(undefined2 **)(puVar2 + 2) = local_2c;
                      goto LAB_007543f0;
                    }
LAB_007543f6:
                    local_6 = '\0';
                  }
                  FUN_007538f6(local_34);
                  local_5 = (char)local_34;
                  local_48 = (undefined2 *)((int)local_48 + 3);
                  local_44 = (undefined2 *)((int)local_44 + 3);
                  local_4c = local_4c - 1;
                  if (local_4c == 0) {
                    local_20 = local_20 + 1;
                    local_4c = local_1c;
                  }
                  local_50 = local_50 - 1;
                } while (local_50 != 0);
                local_50 = 0;
                piVar9 = local_24;
                piVar11 = local_40;
              }
              local_38 = local_38 - 1;
              if (local_38 == 0) {
                local_38 = local_1c;
              }
              else {
                local_20 = local_20 + -local_30;
              }
              local_3c = local_3c + 1;
            } while (local_3c < local_28);
          }
          (**(code **)(*piVar9 + 0x2c))(0);
          (**(code **)(*local_10 + 0x2c))(0);
          (**(code **)(*piVar11 + 0x2c))(0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_f4,param_1);
          uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::rfind(local_f4,"/",*(uint *)npos_exref);
          if (uVar5 == *(uint *)npos_exref) {
            uVar5 = std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    rfind(local_f4,"\\",*(uint *)npos_exref);
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_110,".tga");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                    (local_f4,(uint)local_148,uVar5 + 1);
          pcVar6 = (char *)std::
                           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           ::substr(local_f4,(uint)local_12c,0);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_a0,pcVar6);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_6c,pbVar7);
          pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::operator+(local_bc,pbVar7);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(local_f4,pbVar7);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_12c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_148);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
          uVar5 = *DAT_00c549c8;
          piVar9 = piVar11;
          uVar8 = std::operator+(local_110,
                                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                  *)&DAT_00c1d5cc);
          (**(code **)(uVar5 + 0x14))(uVar8,piVar9);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_110);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_6c,"Engine\\GeomPatchTerrain\\PatchTerrainLightSampling.cpp");
          iVar10 = FUN_006018db(1,local_6c,0x1ed,local_a0);
          pbVar7 = local_f4;
          pbVar13 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar10 + 0x40),"Saved:");
          std::operator<<(pbVar13,pbVar7);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
          (**(code **)(*piVar11 + 4))();
        }
      }
    }
    FUN_00753a8f();
    if ((local_10 != (int *)0x0) && (FUN_00753a8f(), local_10 != (int *)0x0)) {
      (**(code **)(*local_10 + 4))();
    }
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))();
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
  return;
}


