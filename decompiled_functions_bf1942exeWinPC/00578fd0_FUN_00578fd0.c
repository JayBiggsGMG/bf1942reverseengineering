// Function: FUN_00578fd0
// Address: 00578fd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00578fd0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar14;
  int iVar15;
  float *pfVar16;
  float10 fVar17;
  int *local_c4;
  float fStack_b0;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float *pfStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  local_c4 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) {
    local_c4 = (int *)**(undefined4 **)(param_1 + 0xc);
  }
  if (local_c4 != *(int **)(param_1 + 0xc)) {
    do {
      piVar5 = (int *)local_c4[2];
      iVar6 = (**(code **)(*piVar5 + 0x18))();
      if (iVar6 == 0) {
        piVar7 = (int *)(**(code **)(*piVar5 + 0x10))();
        piVar7 = (int *)(**(code **)(*piVar7 + 0x24))(DAT_00903490);
        if (piVar7 == (int *)0x0) {
          (**(code **)(*piVar5 + 0x10))();
          piVar7 = (int *)FUN_00508e10(DAT_008dcd7c,DAT_008de478);
          if (piVar7 == (int *)0x0) goto LAB_005792ac;
        }
        FUN_0053fc30(&fStack_98,&fStack_7c);
        (**(code **)(*piVar7 + 0x1c))();
        puVar8 = (undefined4 *)(**(code **)(*piVar7 + 0x1c))();
        uStack_94 = *puVar8;
        uStack_90 = puVar8[1];
        uStack_8c = puVar8[2];
        pfVar9 = (float *)FUN_0040caf0();
        pfVar10 = (float *)FUN_0040caf0();
        fVar1 = *pfVar9;
        fVar2 = *pfVar10;
        pfVar11 = (float *)FUN_0040caf0();
        pfStack_88 = (float *)FUN_0040caf0();
        fVar3 = *pfVar11;
        fVar4 = *pfStack_88;
        fStack_84 = (fVar3 - fVar4) * (fVar1 - fVar2) * _DAT_008f733c;
        pfVar12 = (float *)FUN_0040caf0();
        pfVar13 = (float *)FUN_0040caf0();
        fVar1 = (fVar1 - fVar2) * (*pfVar12 - *pfVar13) * _DAT_008f733c;
        fStack_80 = (*pfVar12 - *pfVar13) * (fVar3 - fVar4) * _DAT_008f733c;
        iVar6 = (**(code **)(*piVar5 + 0x10))();
        pbVar14 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (**(code **)(**(int **)(iVar6 + 0x4c) + 0x14))();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_5c,pbVar14);
        pbVar14 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  std::operator+(abStack_40,(char *)abStack_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(local_78,pbVar14);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
        iVar6 = (**(code **)(*piVar5 + 0xb0))();
        iVar15 = (**(code **)(*piVar5 + 0xb0))();
        pfVar16 = (float *)(**(code **)(*piVar5 + 0xb0))();
        fVar17 = (float10)(**(code **)(*piVar5 + 0xa0))();
        fVar17 = (float10)(**(code **)(*piVar5 + 0x98))
                                    ((double)(fStack_7c * *pfVar16),
                                     (double)(fStack_b0 * *(float *)(iVar15 + 4)),
                                     (double)(fStack_98 * *(float *)(iVar6 + 8)),(double)fVar17);
        fVar17 = (float10)(**(code **)(*piVar5 + 0x98))((double)(fVar17 * (float10)fStack_80));
        fVar17 = (float10)(**(code **)(*piVar5 + 0x98))((double)(fVar17 * (float10)fVar1));
        pbVar14 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_00580eb0(abStack_24,
                               "size:    X:%-5f Y:%-5f Z:%-5f\ndrag:    X:%-5f Y:%-5f Z:%-5f (modifier but not mass included)\ninertia: X:%-5f Y:%-5f Z:%-5f (modifier included)\nmass:  %-7f\n"
                               ,(double)(*pfVar12 - *pfVar13),(double)(*pfVar11 - *pfStack_88),
                               (double)(*pfVar9 - *pfVar10),(double)(fVar17 * (float10)fStack_84));
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        operator+=(local_78,pbVar14);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
      }
LAB_005792ac:
      local_c4 = (int *)*local_c4;
    } while (local_c4 != (int *)*(int *)(param_1 + 0xc));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,local_78);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
  return param_2;
}


