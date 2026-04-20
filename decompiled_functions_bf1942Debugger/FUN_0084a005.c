/*
 * Program: BF1942_r.exe
 * Function: FUN_0084a005
 * Entry: 0084a005
 * Naming: address-based
 */


void FUN_0084a005(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  void *pvVar14;
  int in_ECX;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  float10 fVar18;
  char *pcVar19;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var20;
  char *pcVar21;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var22;
  char *pcVar23;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var24;
  char *pcVar25;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var26;
  char *pcVar27;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_9c [40];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int *local_10;
  float *local_c;
  float *local_8;
  
  if (*(char *)(in_ECX + 0x10) == '\0') {
    iVar3 = *(int *)(in_ECX + 4);
    if (iVar3 != 0) {
      thunk_FUN_007efff5();
      thunk_FUN_00494f3a(iVar3);
    }
    piVar8 = param_1;
    iVar3 = *DAT_00d35248;
    local_10 = DAT_00d35248;
    uVar2 = (**(code **)(*param_1 + 0x10))();
    local_10 = (int *)(**(code **)(iVar3 + 0xec))(uVar2);
    if (local_10 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_74,"pGeometry");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"AIKnowledge\\AITemplateCover.cpp");
      FUN_006018db(3,local_58,0xdf,local_74);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"pGeometry != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_74,"AIKnowledge\\AITemplateCover.cpp");
      iVar3 = (**(code **)(*piVar8 + 0x10))();
      piVar8 = *(int **)(iVar3 + 0x4c);
      iVar3 = FUN_006018db(3,local_74,0xe9,local_58);
      pcVar27 = "Don\'t come buggering me about it.";
      pcVar25 = "and/or made headless changes in .con-files without respecting the AI,";
      pcVar23 = " an AI problem. It is you who has buggered up the freaking collision mesh,";
      pcVar21 = "This is NOT, I repeat NOT,";
      pcVar19 = ".";
      p_Var20 = endl_exref;
      p_Var22 = endl_exref;
      p_Var24 = endl_exref;
      p_Var26 = endl_exref;
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar8 + 0x14))();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "No valid geometry found in: ");
      pbVar5 = std::operator<<(pbVar5,pbVar4);
      pbVar5 = std::operator<<(pbVar5,pcVar19);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var20);
      pbVar5 = std::operator<<(pbVar5,pcVar21);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var22);
      pbVar5 = std::operator<<(pbVar5,pcVar23);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var24);
      pbVar5 = std::operator<<(pbVar5,pcVar25);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,p_Var26);
      std::operator<<(pbVar5,pcVar27);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    }
    local_8 = (float *)(**(code **)(*local_10 + 0x1c))();
    local_28 = *local_8;
    local_24 = local_8[1];
    local_20 = local_8[2];
    local_1c = local_8[3];
    local_18 = local_8[4];
    local_14 = local_8[5];
    local_c = (float *)((local_14 - local_20) * (local_18 - local_24) * (local_1c - local_28));
    iVar3 = thunk_FUN_00494e6c(0x60);
    if (iVar3 != 0) {
      FUN_0068d62f(local_8);
    }
    uVar2 = FUN_00832a9b();
    local_8 = (float *)thunk_FUN_00494e6c(0xc);
    piVar8 = param_1;
    if (local_8 != (float *)0x0) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x10))();
      uVar7 = (**(code **)(*piVar6 + 0x3c))();
      FUN_008b294e(uVar2,uVar7);
    }
    uVar7 = FUN_00849cde();
    *(undefined4 *)(in_ECX + 4) = uVar7;
    param_1 = (int *)FUN_00727bfb(&local_3c);
    iVar3 = FUN_00727c62(&local_28);
    *(float *)(in_ECX + 0xc) = *(float *)((int)param_1 + 4) - *(float *)(iVar3 + 4);
    thunk_FUN_00494f3a(uVar2);
    if (*(float *)(in_ECX + 8) == -1.0) {
      piVar6 = (int *)(**(code **)(*piVar8 + 0x10))();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x24))(0xc4a4,0xc4a4);
      if (piVar6 == (int *)0x0) {
        fVar18 = (float10)(float)local_c * (float10)100000.0;
      }
      else {
        fVar18 = (float10)(**(code **)(*piVar6 + 0x1c))();
        fVar18 = (float10)(float)local_c / fVar18;
      }
      *(float *)(in_ECX + 8) = (float)fVar18;
    }
    (**(code **)(*piVar8 + 0x10))();
    (**(code **)(*piVar8 + 0x10))();
    piVar8 = (int *)FUN_0057b8d7();
    if ((piVar8 != (int *)0x0) && (iVar3 = (**(code **)(*piVar8 + 0xc))(), iVar3 != 0)) {
      iVar3 = thunk_FUN_00494e6c(0x10);
      if (iVar3 != 0) {
        uVar2 = (**(code **)(*piVar8 + 0xc))();
        FUN_00849f5e(uVar2);
      }
      uVar2 = FUN_00849dca();
      param_1 = (int *)0x0;
      *(undefined4 *)(in_ECX + 0x18) = uVar2;
      iVar3 = (**(code **)(*piVar8 + 0xc))();
      if (iVar3 != 0) {
        local_8 = (float *)0x0;
        do {
          puVar9 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 0x18) + 8) + (int)local_8);
          *puVar9 = 0;
          uVar16 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          iVar3 = (**(code **)(*piVar8 + 0x10))(param_1);
          if (iVar3 != 0) {
            do {
              uVar2 = (**(code **)(*piVar8 + 0x18))(param_1,uVar16);
              thunk_FUN_0046e299(uVar2);
              uVar16 = uVar16 + 1;
              uVar10 = (**(code **)(*piVar8 + 0x10))(param_1);
            } while (uVar16 < uVar10);
          }
          fVar13 = (float)(int)uVar16;
          if ((int)uVar16 < 0) {
            fVar13 = fVar13 + 4.2949673e+09;
          }
          local_2c = (float *)uVar16;
          FUN_004dbec4(fVar13);
          pfVar11 = (float *)(**(code **)(*piVar8 + 0x18))(param_1,0);
          local_c = (float *)(**(code **)(*piVar8 + 0x18))(param_1,1);
          pfVar12 = (float *)(**(code **)(*piVar8 + 0x18))(param_1,2);
          local_28 = *local_c - *pfVar11;
          local_24 = local_c[1] - pfVar11[1];
          local_20 = local_c[2] - pfVar11[2];
          local_3c = *pfVar12 - *pfVar11;
          local_38 = pfVar12[1] - pfVar11[1];
          local_34 = pfVar12[2] - pfVar11[2];
          puVar9 = (undefined4 *)FUN_0071c423(&local_28);
          pfVar11 = local_8;
          uVar2 = puVar9[2];
          uVar7 = *puVar9;
          puVar15 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 0x18) + 0xc) + (int)local_8);
          puVar15[1] = puVar9[1];
          *puVar15 = uVar7;
          puVar15[2] = uVar2;
          thunk_FUN_0042be2c();
          piVar6 = *(int **)(in_ECX + 0x18);
          pfVar12 = (float *)(piVar6[3] + (int)pfVar11);
          local_1c = pfVar12[2];
          local_14 = -*pfVar12;
          pfVar11 = (float *)(piVar6[2] + (int)pfVar11);
          local_c = (float *)0x0;
          pfVar12 = (float *)(piVar6[1] + (int)param_1 * 4);
          local_2c = (float *)(*piVar6 + (int)param_1 * 4);
          local_30 = -(pfVar11[1] * 0.0 + local_1c * *pfVar11 + local_14 * pfVar11[2]);
          *pfVar12 = 0.0;
          *local_2c = 0.0;
          iVar3 = (**(code **)(*piVar8 + 0x10))(param_1);
          if (iVar3 != 0) {
            do {
              pfVar11 = (float *)(**(code **)(*piVar8 + 0x18))(param_1,local_c);
              fVar13 = pfVar11[1] * 0.0 + local_1c * *pfVar11 + local_14 * pfVar11[2] + local_30;
              if (fVar13 <= 0.0) {
                if (fVar13 < *pfVar12) {
                  *pfVar12 = fVar13;
                }
              }
              else if (*local_2c < fVar13) {
                *local_2c = fVar13;
              }
              local_c = (float *)((int)local_c + 1);
              fVar13 = (float)(**(code **)(*piVar8 + 0x10))(param_1);
            } while (local_c < (uint)fVar13);
          }
          param_1 = (int *)((int)param_1 + 1);
          local_8 = (float *)((int)local_8 + 0xc);
          uVar16 = (**(code **)(*piVar8 + 0xc))();
        } while (param_1 < uVar16);
      }
    }
    piVar8 = (int *)(**(code **)(*local_10 + 0x18))();
    if ((piVar8 != (int *)0x0) &&
       (piVar8 = (int *)(**(code **)(*piVar8 + 8))(0x43b6c2fe), piVar8 != (int *)0x0)) {
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar8 + 0x20))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      find_last_of(pbVar4,'_',*(uint *)npos_exref);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                (pbVar4,(uint)local_58,0);
      pcVar19 = (char *)std::operator+((char *)local_9c,
                                       (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                        *)"AIMeshes/");
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               std::operator+(local_74,pcVar19);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (local_58,pbVar4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_9c);
      FUN_00604db6();
      cVar1 = FUN_00605358(local_58,2,0,0);
      if (cVar1 != '\0') {
        FUN_00604dd4((int)&param_1 + 2,2);
        uVar16 = (uint)param_1 >> 0x10;
        *(uint *)(in_ECX + 0x1c) = uVar16;
        pvVar14 = (void *)thunk_FUN_00494ed3(uVar16 * 0x24);
        if (pvVar14 == (void *)0x0) {
          pvVar14 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_
                    (pvVar14,0x24,uVar16,(_func_void_ptr_void_ptr *)&LAB_00849fef);
        }
        iVar3 = 0;
        iVar17 = 0;
        *(void **)(in_ECX + 0x20) = pvVar14;
        if (0 < *(int *)(in_ECX + 0x1c)) {
          do {
            local_10 = (int *)0x3;
            do {
              FUN_00604dd4(*(int *)(in_ECX + 0x20) + iVar3,0xc);
              iVar3 = iVar3 + 0xc;
              local_10 = (int *)((int)local_10 + -1);
            } while (local_10 != (int *)0x0);
            iVar17 = iVar17 + 1;
            local_10 = (int *)0x0;
          } while (iVar17 < *(int *)(in_ECX + 0x1c));
        }
      }
      thunk_FUN_00604d7c();
      FUN_00604dbc();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    }
    *(undefined1 *)(in_ECX + 0x10) = 1;
  }
  return;
}


