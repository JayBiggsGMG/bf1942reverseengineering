/*
 * Program: BF1942_r.exe
 * Function: FUN_00638528
 * Entry: 00638528
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00638528(int param_1,uint param_2,int *param_3)

{
  short *psVar1;
  short sVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  uint uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar10;
  undefined4 uVar11;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *pcVar16;
  undefined1 auStack_103b4 [66112];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_174 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_158 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_120 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_104 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [16];
  int local_a0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [16];
  int local_4c;
  int *local_40;
  undefined4 local_3c;
  int *local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0x638537;
  local_14 = in_ECX;
  if (9 < param_2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"Engine\\GeomBase\\AnimatedMesh.cpp");
    iVar5 = FUN_006018db(4,local_5c,0x424,local_b0);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                    "SUPPORT MAX 10 lods");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
  }
  local_40 = (int *)(in_ECX + 0x1b4 + param_2 * 4);
  *local_40 = 0;
  iVar5 = FUN_006d1e44(0);
  local_3c = FUN_006313a3();
  local_2c = param_2 * 0x10 + 0x1dc + in_ECX;
  FUN_005c640c(local_3c);
  thunk_FUN_004b1ce7(0);
  FUN_006364a4(local_3c,0);
  FUN_00636ad0();
  local_8 = *(uint *)(iVar5 + 4);
  local_c = 0;
  if (local_8 != *(uint *)(iVar5 + 8)) {
    do {
      FUN_00636a97(local_c,local_8);
      local_8 = local_8 + 0x1c;
      local_c = local_c + 1;
    } while (local_8 != *(uint *)(iVar5 + 8));
  }
  local_18 = 0;
  iVar5 = FUN_006313d7();
  if (iVar5 != 0) {
    local_20 = 0;
    do {
      iVar5 = *(int *)(param_1 + 4) + local_20;
      local_38 = *(int **)(iVar5 + 0x24);
      if (local_38 == (int *)0x0) goto LAB_00638d43;
      local_1c = *(int **)(iVar5 + 0x30);
      uVar6 = (**(code **)(*local_38 + 0x28))();
      local_8 = uVar6;
      FUN_00636d66(uVar6);
      FUN_00636d66(uVar6);
      FUN_00636d96(uVar6);
      local_34 = (undefined4 *)0x0;
      cVar4 = (**(code **)(*local_38 + 0xc))(&local_34,0,uVar6 * 0x20);
      if (cVar4 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_78,"Engine\\GeomBase\\AnimatedMesh.cpp");
        iVar5 = FUN_006018db(2,local_78,0x44d,local_94);
        pcVar16 = "lock vertexbuffer fails 1";
LAB_00638de5:
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pcVar16
                       );
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
        goto LAB_00638d43;
      }
      if (local_34 == (undefined4 *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_78,"Engine\\GeomBase\\AnimatedMesh.cpp");
        iVar5 = FUN_006018db(2,local_78,0x452,local_94);
        pcVar16 = "lock vertexbuffer fails 2";
        goto LAB_00638de5;
      }
      local_10 = local_34;
      FUN_00635bd7(local_8);
      *local_40 = *local_40 + uVar6 * 0x20;
      local_30 = 0;
      local_24 = 0;
      if (local_8 != 0) {
        local_c = 0;
        do {
          puVar13 = (undefined4 *)(*(int *)(iVar5 + 0x68) + local_c);
          *puVar13 = *local_10;
          puVar13[1] = local_10[1];
          puVar13[2] = local_10[2];
          puVar13 = (undefined4 *)(*(int *)(iVar5 + 0x78) + local_c);
          *puVar13 = local_10[3];
          puVar13[1] = local_10[4];
          puVar13[2] = local_10[5];
          FUN_00576dd8(*(int *)(iVar5 + 0x78) + local_c);
          FUN_00576dd8(*(int *)(iVar5 + 0x78) + local_c);
          puVar13 = local_10;
          uVar6 = local_24;
          iVar7 = *(int *)(iVar5 + 0x88);
          *(undefined4 *)(iVar7 + local_24 * 8) = local_10[6];
          *(undefined4 *)(iVar7 + 4 + local_24 * 8) = local_10[7];
          local_24 = FUN_00634deb(local_10,0x38d1b717);
          local_10 = (undefined4 *)local_24;
          FUN_00636403(&local_24);
          if (local_10 != (undefined4 *)0xffffffff) {
            *param_3 = *param_3 + 1;
            local_30 = local_30 + 1;
          }
          local_c = local_c + 0xc;
          local_24 = uVar6 + 1;
          local_10 = puVar13 + 8;
        } while (local_24 < local_8);
      }
      (**(code **)(*local_38 + 0x10))(1);
      if (*(int *)(iVar5 + 0x58) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(iVar5 + 0x5c) - *(int *)(iVar5 + 0x58) >> 1;
      }
      if ((uVar6 != local_8) || ((local_30 == 0 && (param_2 == 0)))) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_104,"Engine\\GeomBase\\AnimatedMesh.cpp");
        iVar7 = FUN_006018db(4,local_104,0x475,local_e8);
        pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (local_14 + 0x27c);
        pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar7 + 0x40),
                                 "no vertices from skin matched against the geometry. ");
        std::operator<<(pbVar8,pbVar12);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8);
      }
      piVar3 = local_1c;
      cVar4 = (**(code **)(*local_1c + 0xc))(&local_28,0,0);
      if (cVar4 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_cc,"Engine\\GeomBase\\AnimatedMesh.cpp");
        iVar7 = FUN_006018db(4,local_cc,0x47b,local_120);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                        "fail to lock ib");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
      }
      local_c = 0;
      iVar7 = (**(code **)(*piVar3 + 0x18))();
      if (iVar7 != 0) {
        do {
          local_1c = (int *)(int)*(short *)(*(int *)(iVar5 + 0x58) +
                                           (uint)*(ushort *)(local_28 + local_c * 2) * 2);
          if ((-1 < (int)local_1c) && (*(char *)((int)local_1c + local_a0) == '\0')) {
            *(char *)((int)local_1c + local_a0) = '\x01';
            thunk_FUN_0048362f(&local_1c);
          }
          local_c = local_c + 1;
          uVar6 = (**(code **)(*piVar3 + 0x18))();
        } while (local_c < uVar6);
      }
      (**(code **)(*piVar3 + 0x10))();
      *(undefined4 *)(iVar5 + 0x48) = 0;
      thunk_FUN_0047b131(0);
      FUN_00515c90(local_3c,0xffffffff);
      uVar6 = 0;
      iVar7 = thunk_FUN_0047360f();
      if (iVar7 != 0) {
        local_1c = (int *)((param_2 + 0x1e) * 0x10 + local_14);
        do {
          *(uint *)(local_4c + *(int *)(*local_1c + uVar6 * 4) * 4) = uVar6;
          uVar6 = uVar6 + 1;
          uVar9 = thunk_FUN_0047360f();
        } while (uVar6 < uVar9);
      }
      uVar6 = 0;
      if (local_8 != 0) {
        do {
          psVar1 = (short *)(*(int *)(iVar5 + 0x58) + uVar6 * 2);
          sVar2 = *psVar1;
          if (-1 < sVar2) {
            iVar7 = *(int *)(local_4c + sVar2 * 4);
            if (iVar7 < 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_78,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_94,"Engine\\GeomBase\\AnimatedMesh.cpp");
              iVar7 = FUN_006018db(4,local_94,0x49b,local_78);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                              "Skin remap error");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_94);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_78);
            }
            else {
              *psVar1 = (short)iVar7;
            }
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_8);
      }
      thunk_FUN_00482052();
      local_18 = local_18 + 1;
      local_20 = local_20 + 0x98;
      uVar6 = FUN_006313d7();
      in_ECX = local_14;
    } while (local_18 < uVar6);
  }
  local_14 = 0;
  local_18 = 0;
  iVar5 = FUN_006313d7();
  if (iVar5 != 0) {
    local_28 = in_ECX + 0x48;
    local_20 = 0;
    do {
      iVar5 = *(int *)(param_1 + 4) + local_20;
      puVar13 = (undefined4 *)(iVar5 + 0x30);
      uVar6 = (**(code **)(*(int *)*puVar13 + 0x18))();
      FUN_004f061e(0);
      FUN_004f432f(uVar6,0);
      cVar4 = (**(code **)(*(int *)*puVar13 + 0xc))(&local_8,0,0);
      if (cVar4 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_78,"Engine\\GeomBase\\AnimatedMesh.cpp");
        iVar7 = FUN_006018db(4,local_78,0x4ad,local_94);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                        "fail to lock ib");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
      }
      param_3 = (int *)0x0;
      if (uVar6 != 0) {
        do {
          *(short *)(local_4c + (int)param_3 * 2) =
               *(short *)((int)param_3 * 2 + local_8) + (short)local_14;
          param_3 = (int *)((int)param_3 + 1);
        } while (param_3 < uVar6);
      }
      (**(code **)(*(int *)*puVar13 + 0x10))();
      FUN_006316f4();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120,"");
      iVar7 = *DAT_00c549c4;
      pbVar12 = local_120;
      uVar15 = 0;
      uVar14 = 0;
      pbVar10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_174,"AnimatedMesh/");
      uVar11 = std::operator+(local_158,pbVar10);
      (**(code **)(iVar7 + 0x14))(uVar11,uVar14,uVar15,pbVar12);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_158);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_174);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_120);
      uVar11 = (**(code **)(*DAT_00c549c4 + 0x20))(1,0,uVar6);
      FUN_00631711(uVar11);
      uVar11 = (**(code **)(*DAT_00c549c4 + 0x20))(4,0,uVar6);
      FUN_00631711(uVar11);
      (**(code **)(*DAT_00c549c4 + 0x18))();
      cVar4 = (**(code **)(*(int *)*puVar13 + 0xc))(&local_8,0,0);
      if (cVar4 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_cc,"Engine\\GeomBase\\AnimatedMesh.cpp");
        iVar7 = FUN_006018db(4,local_cc,0x4c1,local_e8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                        "fail to lock ib");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8);
      }
      cVar4 = (**(code **)(**(int **)(iVar5 + 0x50) + 0xc))(&local_1c,0,0);
      if (cVar4 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_104,"Engine\\GeomBase\\AnimatedMesh.cpp");
        iVar7 = FUN_006018db(4,local_104,0x4c5,local_13c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                        "fail to lock shadowIb");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_104);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
      }
      param_3 = (int *)0x0;
      if (uVar6 != 0) {
        do {
          iVar7 = (int)param_3 * 2;
          *(undefined2 *)(iVar7 + local_8) = *(undefined2 *)(local_4c + iVar7);
          *(undefined2 *)((int)local_1c + iVar7) = *(undefined2 *)(iVar7 + local_8);
          param_3 = (int *)((int)param_3 + 1);
        } while (param_3 < uVar6);
      }
      (**(code **)(*(int *)*puVar13 + 0x10))();
      (**(code **)(**(int **)(iVar5 + 0x50) + 0x10))();
      iVar5 = (**(code **)(**(int **)(iVar5 + 0x24) + 0x28))();
      local_14 = local_14 + iVar5;
      FUN_004f2ec5();
      local_18 = local_18 + 1;
      local_20 = local_20 + 0x98;
      uVar6 = FUN_006313d7();
    } while (local_18 < uVar6);
  }
LAB_00638d43:
  thunk_FUN_00417ee8(auStack_103b4,0x10,0x1000,&LAB_00636459);
  thunk_FUN_004b27d7();
  return;
}


