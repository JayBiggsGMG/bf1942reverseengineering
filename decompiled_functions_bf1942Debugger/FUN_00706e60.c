/*
 * Program: BF1942_r.exe
 * Function: FUN_00706e60
 * Entry: 00706e60
 * Naming: address-based
 */


undefined1 FUN_00706e60(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int *piVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  undefined4 *puVar10;
  int in_ECX;
  undefined1 uVar11;
  float10 fVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  undefined1 local_74 [16];
  undefined1 local_64 [16];
  int *local_54;
  int local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  uint local_10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  float local_8;
  
  uVar16 = 0;
  uVar15 = 0;
  iVar6 = *DAT_00c4d2a0;
  uVar14 = 2;
  local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            (in_ECX + 0xe4);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_100,"TreeMesh/");
  pcVar3 = (char *)std::operator+(local_90,pbVar2);
  uVar4 = std::operator+(local_c8,pcVar3);
  piVar5 = (int *)(**(code **)(iVar6 + 0xc))(uVar4,uVar14,uVar15,uVar16);
  local_54 = piVar5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
  if (piVar5 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\GeomBase\\TreeMeshTemplate.cpp");
    iVar6 = FUN_006018db(2,local_4c,0xc5,local_2c);
    pcVar3 = ".tm\"";
    pbVar2 = local_c;
    pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                             "Couldn\'t open TreeMesh file \"");
    pbVar7 = std::operator<<(pbVar7,pbVar2);
    std::operator<<(pbVar7,pcVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  else {
    thunk_FUN_0049c0f6("TreeMesh_load",&DAT_00bfe5a8);
    FUN_006bac28();
    FUN_006bac28();
    if (local_50 == 3) {
      FUN_006bac28();
      FUN_006bb232();
      FUN_006bb232();
      FUN_00706e1a();
      FUN_00706e1a();
      FUN_00706e1a();
      FUN_00706e1a();
      FUN_0063c28a(1,0);
      FUN_0063c659(1,0);
      local_8 = 0.0;
      do {
        FUN_006bac28();
        if (local_10 != 0) {
          FUN_0063c21c(local_10);
          if (*(int *)((int)local_8 + *(int *)(in_ECX + 0x1b8)) == 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4c,"m_collider[coli] != 0");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"Engine\\GeomBase\\TreeMeshTemplate.cpp");
            iVar6 = FUN_006018db(3,local_2c,0xfc,local_4c);
            uVar13 = local_10;
            pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar6 + 0x40),"Unable to create collider with class id ");
            std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,uVar13);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          }
          piVar8 = *(int **)((int)local_8 + *(int *)(in_ECX + 0x1b8));
          if (piVar8 != (int *)0x0) {
            piVar8 = (int *)(**(code **)(*piVar8 + 8))(0x53ce75fe);
            if ((piVar8 != (int *)0x0) &&
               (cVar1 = (**(code **)(*piVar8 + 0x10))(piVar5), cVar1 == '\0')) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c,"Engine\\GeomBase\\TreeMeshTemplate.cpp");
              iVar6 = FUN_006018db(2,local_2c,0x104,local_4c);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),
                              "Error loading collision mesh");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c);
              uVar11 = 0;
              goto LAB_007075e6;
            }
            FUN_0063c24c(*(undefined4 *)((int)local_8 + *(int *)(in_ECX + 0x1b8)));
            (**(code **)**(undefined4 **)((int)local_8 + *(int *)(in_ECX + 0x1c8)))();
          }
        }
        local_8 = (float)((int)local_8 + 4);
        if (3 < (uint)local_8) {
          FUN_00706cb2();
          FUN_00706d4a();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
          iVar6 = *DAT_00c549c4;
          pbVar2 = local_2c;
          uVar15 = 0;
          uVar14 = 0;
          pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                             (local_e4,"TreeMesh/");
          pcVar3 = (char *)std::operator+(local_ac,pbVar9);
          uVar4 = std::operator+(local_4c,pcVar3);
          (**(code **)(iVar6 + 0x14))(uVar4,uVar14,uVar15,pbVar2);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_ac);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          iVar6 = FUN_00704f0a();
          if ((iVar6 == 0) || (cVar1 = FUN_00704f2b(), cVar1 != '\0')) {
            (**(code **)(*DAT_00c549c4 + 0x18))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"Engine\\GeomBase\\TreeMeshTemplate.cpp");
            iVar6 = FUN_006018db(4,local_2c,0x127,local_4c);
            pcVar3 = "\" contains 0 triangles!";
            pbVar2 = local_c;
            pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar6 + 0x40),"TreeMesh file \"");
            pbVar7 = std::operator<<(pbVar7,pbVar2);
            std::operator<<(pbVar7,pcVar3);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          }
          else {
            iVar6 = *DAT_00c549c4;
            uVar4 = FUN_00704f0a();
            uVar4 = (**(code **)(iVar6 + 0x1c))(0x11,0x2451,uVar4);
            FUN_006316d7(uVar4);
            if (*(int *)(in_ECX + 0x18c) == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = *(int *)(in_ECX + 400) - *(int *)(in_ECX + 0x18c) >> 1;
            }
            uVar4 = (**(code **)(*DAT_00c549c4 + 0x20))(0x11,0,iVar6);
            FUN_00631711(uVar4);
            (**(code **)(*DAT_00c549c4 + 0x18))();
            if (*(int **)(in_ECX + 0x198) != (int *)0x0) {
              (**(code **)(**(int **)(in_ECX + 0x198) + 0x14))(*(undefined4 *)(in_ECX + 0x17c),0,0);
              (**(code **)(**(int **)(in_ECX + 0x19c) + 0x14))(*(undefined4 *)(in_ECX + 0x18c),0,0);
            }
          }
          FUN_004daa00(0);
          FUN_0051667b(&DAT_00b7a7f4);
          iVar6 = FUN_00704fa7();
          if (iVar6 != 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"Shaders/Tree/Sprite");
            uVar4 = (**(code **)(*DAT_00c549c4 + 0x24))(local_2c,local_64);
            FUN_007051c5(uVar4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            if (*(int *)(in_ECX + 0x1a0) == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c,"m_spriteVertexShader != 0");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c,"Engine\\GeomBase\\TreeMeshTemplate.cpp");
              FUN_006018db(3,local_2c,0x133,local_4c);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c);
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2c,"Shaders/Tree/SpriteFog");
            uVar4 = (**(code **)(*DAT_00c549c4 + 0x24))(local_2c,local_64);
            FUN_007051c5(uVar4);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
            if (*(int *)(in_ECX + 0x1a4) == 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c,"m_spriteVertexShaderFog != 0");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c,"Engine\\GeomBase\\TreeMeshTemplate.cpp");
              FUN_006018db(3,local_2c,0x136,local_4c);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_2c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_4c);
            }
          }
          piVar5 = (int *)(in_ECX + 0x28);
          local_c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    0x4;
          do {
            for (iVar6 = piVar5[-1]; iVar6 != *piVar5; iVar6 = iVar6 + 0x28) {
              uVar4 = (**(code **)(*DAT_00c549c8 + 0x10))(iVar6 + 8);
              FUN_0070518e(uVar4);
              FUN_0062a9d7();
            }
            piVar5 = piVar5 + 4;
            local_c = local_c + -1;
          } while (local_c !=
                   (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x0);
          puVar10 = (undefined4 *)FUN_00634cdf(local_74);
          *(undefined4 *)(in_ECX + 0xa8) = *puVar10;
          *(undefined4 *)(in_ECX + 0xac) = puVar10[1];
          *(undefined4 *)(in_ECX + 0xb0) = puVar10[2];
          fVar12 = (float10)FUN_0068e1b9();
          *(float *)(in_ECX + 0xc0) = (float)fVar12;
          fVar12 = (float10)thunk_FUN_004273cc(*(undefined4 *)(in_ECX + 0x60));
          fVar12 = (float10)FUN_004ef93d(0,(float)fVar12);
          local_8 = (float)fVar12;
          fVar12 = (float10)thunk_FUN_004273cc(*(undefined4 *)(in_ECX + 0x68));
          fVar12 = (float10)FUN_004ef93d(local_8,(float)fVar12);
          local_8 = (float)fVar12;
          fVar12 = (float10)thunk_FUN_004273cc(*(undefined4 *)(in_ECX + 0x6c));
          fVar12 = (float10)FUN_004ef93d(local_8,(float)fVar12);
          local_8 = (float)fVar12;
          fVar12 = (float10)thunk_FUN_004273cc(*(undefined4 *)(in_ECX + 0x74));
          fVar12 = (float10)FUN_004ef93d(local_8,(float)fVar12);
          *(float *)(in_ECX + 0xb4) = (float)fVar12;
          *(float *)(in_ECX + 0xb8) = *(float *)(in_ECX + 0x70) - *(float *)(in_ECX + 100);
          *(undefined4 *)(in_ECX + 0xbc) = 0;
          *(float *)(in_ECX + 0xb8) = *(float *)(in_ECX + 0xb8) * 0.5;
          fVar12 = (float10)FUN_0068e1b9();
          *(float *)(in_ECX + 0xc0) = (float)fVar12;
          FUN_0070547d();
          *(undefined1 *)(in_ECX + 0xc4) = 1;
          FUN_004dd382();
          uVar11 = 1;
          piVar5 = local_54;
LAB_007075e6:
          thunk_FUN_0049c128();
          (**(code **)(*piVar5 + 4))();
          return uVar11;
        }
      } while( true );
    }
    thunk_FUN_0049c128();
    (**(code **)(*piVar5 + 4))();
  }
  return 0;
}


