/*
 * Program: BF1942_r.exe
 * Function: FUN_006d7968
 * Entry: 006d7968
 * Naming: address-based
 */


void FUN_006d7968(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  int in_ECX;
  bool bVar10;
  bool bVar11;
  float10 fVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int local_20;
  float local_1c;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if ((-1 < DAT_00bfe360) && (iVar4 = FUN_006317b1(), iVar4 != 0)) {
    FUN_006d7104(param_1,param_2);
    return;
  }
  local_10 = 0.0;
  iVar4 = FUN_006d7775(param_1,&local_10);
  if (iVar4 == -1) {
    return;
  }
  if (*(int *)(in_ECX + 0x140) != 0) {
    iVar4 = 0;
  }
  thunk_FUN_0049c0f6("drawStandardMesh",&DAT_00bfe368);
  fVar9 = local_10 * 4e-06;
  local_20 = iVar4 * 0x10 + *(int *)(*(int *)(in_ECX + 0x24) + 0xac);
  if (1.0 < fVar9) {
    fVar9 = 1.0;
  }
  (**(code **)(*DAT_00c549c4 + 400))(fVar9);
  if (*(float *)(in_ECX + 0xf0) != -1.0) {
    iVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,3,in_ECX + 0xf4);
    if (iVar4 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar4 = FUN_006018db(0,local_3c,0x4c,local_58);
      uVar5 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,3,in_ECX + 0xf4);
      uVar5 = FUN_004b299a(uVar5);
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_78,uVar5);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar6);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    }
  }
  if (*(char *)(in_ECX + 0xac) == '\0') {
    uVar5 = *(undefined4 *)(in_ECX + 0xa8);
    iVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,uVar5);
    if (-1 < iVar4) goto LAB_006d7bf5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar4 = FUN_006018db(0,local_58,0x2d,local_3c);
    uVar5 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,uVar5);
  }
  else {
    iVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,in_ECX + 0xb0);
    if (-1 < iVar4) goto LAB_006d7bf5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar4 = FUN_006018db(0,local_58,0x2d,local_3c);
    uVar5 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,0x100,in_ECX + 0xb0);
  }
  uVar5 = FUN_004b299a(uVar5);
  pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_78,uVar5);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pbVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
LAB_006d7bf5:
  (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 0x188) + 0x44))(1);
  iVar4 = *(int *)(*(int *)(in_ECX + 0x24) + 0x18c);
  piVar1 = *(int **)(*(int *)(in_ECX + 0x24) + 0x188);
  if (iVar4 == 0) {
    (**(code **)(*piVar1 + 0x40))(*(undefined4 *)(in_ECX + 0x140));
  }
  else {
    (**(code **)(*piVar1 + 0x40))(iVar4);
  }
  DAT_00c56fa4 = *(char *)(in_ECX + 0x5c) != -1;
  DAT_00c56fa5 = *(float *)(in_ECX + 0x138) < 255.0;
  local_18 = 0;
  do {
    bVar10 = local_18 != 0;
    for (iVar4 = *(int *)(local_20 + 4); iVar4 != *(int *)(local_20 + 8); iVar4 = iVar4 + 0x50) {
      piVar1 = *(int **)(iVar4 + 0x1c);
      if (piVar1 == (int *)0x0) {
        if (!bVar10) {
LAB_006d7cb1:
          if (DAT_00c74de4 == 1) {
            bVar11 = *(char *)(in_ECX + 0x5c) == -1;
LAB_006d7cc2:
            if (bVar11) goto LAB_006d8009;
            if (!bVar10) goto LAB_006d7e0b;
            fVar9 = *(float *)(*(int *)(in_ECX + 0x24) + 0x104);
            (**(code **)(**(int **)(*(int *)(in_ECX + 0x24) + 0x188) + 0x44))
                      (local_10 <= fVar9 * fVar9);
            if ((*(byte *)(iVar4 + 0x48) & 4) == 0) {
              pfVar7 = (float *)(**(code **)(*DAT_00c54448 + 0x20))();
              fVar12 = (float10)FUN_0063172e(*(float *)(*(int *)(in_ECX + 0x24) + 0x110) + *pfVar7 +
                                             *(float *)(in_ECX + 0x138),0,0x437f0000);
              local_c = (float)fVar12;
              iVar8 = (**(code **)(*DAT_00c54448 + 0x20))();
              fVar12 = (float10)FUN_0063172e(*(float *)(iVar8 + 4) +
                                             *(float *)(*(int *)(in_ECX + 0x24) + 0x114) +
                                             *(float *)(in_ECX + 0x138),0,0x437f0000);
              local_1c = (float)fVar12;
              local_14 = (float)(**(code **)(*DAT_00c54448 + 0x20))();
              uVar3 = FUN_00921ea8();
              local_8._0_3_ = CONCAT12(uVar3,(undefined2)local_8);
              uVar3 = FUN_00921ea8();
              fVar9 = local_14;
              goto LAB_006d7ea4;
            }
            local_8 = CONCAT13(local_8._3_1_,0xff0000);
            local_8 = CONCAT22(local_8._2_2_,0xff00);
            local_8 = CONCAT31(local_8._1_3_,0xff);
            uVar3 = FUN_00921ea8();
          }
          else {
LAB_006d7e0b:
            pfVar7 = (float *)(**(code **)(*DAT_00c54448 + 0x20))();
            fVar12 = (float10)FUN_0063172e(*(float *)(*(int *)(in_ECX + 0x24) + 0x110) + *pfVar7 +
                                           *(float *)(in_ECX + 0x138),0,0x437f0000);
            local_14 = (float)fVar12;
            iVar8 = (**(code **)(*DAT_00c54448 + 0x20))();
            fVar12 = (float10)FUN_0063172e(*(float *)(iVar8 + 4) +
                                           *(float *)(*(int *)(in_ECX + 0x24) + 0x114) +
                                           *(float *)(in_ECX + 0x138),0,0x437f0000);
            local_1c = (float)fVar12;
            local_c = (float)(**(code **)(*DAT_00c54448 + 0x20))();
            uVar3 = FUN_00921ea8();
            local_8._0_3_ = CONCAT12(uVar3,(undefined2)local_8);
            uVar3 = FUN_00921ea8();
            fVar9 = local_c;
LAB_006d7ea4:
            local_8._0_2_ = CONCAT11(uVar3,(undefined1)local_8);
            FUN_0063172e(*(float *)((int)fVar9 + 8) + *(float *)(*(int *)(in_ECX + 0x24) + 0x118) +
                         *(float *)(in_ECX + 0x138),0,0x437f0000);
            uVar3 = FUN_00921ea8();
            local_8 = CONCAT31(local_8._1_3_,uVar3);
            uVar3 = *(undefined1 *)(in_ECX + 0x5c);
          }
          local_8 = CONCAT13(uVar3,(undefined3)local_8);
          if (DAT_00c74388 != local_8) {
            DAT_00c74388 = local_8;
            iVar8 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x3c,local_8);
            if (iVar8 < 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
              local_14 = (float)FUN_006018db(0,local_58,0x3f2,local_3c);
              uVar5 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x3c,local_8);
              uVar5 = FUN_004b299a(uVar5);
              pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)FUN_00601cbf(local_78,uVar5);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                              ((int)local_14 + 0x40),pbVar6);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_78);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_58);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_3c);
            }
          }
          (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(iVar4 + 0x24),0);
          (**(code **)(*DAT_00c549c4 + 0x7c))(*(undefined4 *)(iVar4 + 0x30),0);
          local_c = 0.0;
          iVar8 = (**(code **)(*piVar1 + 0xc))();
          if (iVar8 != 0) {
            do {
              (**(code **)(*piVar1 + 0x10))(local_c);
              (**(code **)(*DAT_00c549c4 + 0x88))(*(undefined4 *)(iVar4 + 0x20),0,0);
              (**(code **)(*piVar1 + 0x14))(local_c);
              local_c = (float)((int)local_c + 1);
              fVar9 = (float)(**(code **)(*piVar1 + 0xc))();
            } while ((uint)local_c < (uint)fVar9);
          }
        }
      }
      else if (((*(byte *)(iVar4 + 0x48) & 4) != 0) ||
              (cVar2 = (**(code **)(*piVar1 + 0x18))(), (bool)cVar2 == bVar10)) {
        if (bVar10) {
          bVar11 = DAT_00c74de4 == 0;
          goto LAB_006d7cc2;
        }
        if ((*(byte *)(iVar4 + 0x48) & 4) == 0) goto LAB_006d7cb1;
      }
LAB_006d8009:
    }
    local_18 = local_18 + 1;
    if (1 < local_18) {
      if (*(float *)(in_ECX + 0xf0) != -1.0) {
        uVar5 = (**(code **)(*param_1 + 100))();
        iVar4 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,3,uVar5);
        if (iVar4 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_58,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          iVar4 = FUN_006018db(0,local_58,0x4c,local_3c);
          uVar5 = (**(code **)(*DAT_00c6b264 + 0x94))(DAT_00c6b264,3,uVar5);
          uVar5 = FUN_004b299a(uVar5);
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_78,uVar5);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          pbVar6);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        }
      }
      (**(code **)(*DAT_00c549c4 + 400))(0xbf800000);
      thunk_FUN_0049c128();
      return;
    }
  } while( true );
}


