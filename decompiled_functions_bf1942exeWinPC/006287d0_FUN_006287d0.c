// Function: FUN_006287d0
// Address: 006287d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_006287d0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined1 *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  uint uVar8;
  int unaff_EBP;
  int iVar9;
  int iVar10;
  undefined4 in_stack_fffffe34;
  char *pcVar11;
  undefined2 uVar13;
  undefined1 *puVar12;
  char *pcVar14;
  byte bVar15;
  int iStack_1a4;
  ushort uStack_1a0;
  int iStack_19c;
  uint uStack_198;
  int iStack_194;
  int iStack_190;
  undefined1 local_18c [2];
  undefined4 uStack_18a;
  undefined4 uStack_186;
  undefined4 uStack_182;
  undefined4 uStack_17e;
  undefined4 uStack_178;
  undefined2 uStack_174;
  undefined2 uStack_172;
  undefined2 uStack_170;
  undefined2 uStack_16e;
  undefined2 uStack_16c;
  undefined2 uStack_16a;
  undefined2 uStack_168;
  undefined4 uStack_15c;
  undefined2 uStack_158;
  undefined2 uStack_156;
  undefined2 uStack_154;
  undefined2 uStack_152;
  undefined2 uStack_150;
  undefined2 uStack_14e;
  undefined2 uStack_14c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_140 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [20];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_124 [28];
  undefined1 auStack_108 [8];
  char acStack_100 [252];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  param_1[0x1c] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  FUN_00583840();
  *param_3 = 0;
  if (param_4 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
     ) {
    cVar4 = FUN_00583a20(param_2,2,0,0);
    if (cVar4 == '\0') goto LAB_00628f8d;
    param_4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_00474ca0();
  }
  (**(code **)(*(int *)param_4 + 0xc))(param_1 + 0x50,4);
  if ((*(int *)(param_1 + 0x50) == 1) || (*(int *)(param_1 + 0x50) == 2)) {
    (**(code **)(*(int *)param_4 + 0xc))((int)&uStack_18a + 2,4);
    FUN_006285c0(iStack_190,0,0,0,in_stack_fffffe34,0,0,0);
    uStack_198 = 0;
    iStack_19c = 0;
    if (0 < iStack_190) {
      uStack_172 = 0;
      uStack_170 = 0;
      uStack_16e = 0;
      uStack_16c = 0;
      uStack_16a = 0;
      uStack_168 = 0;
      iVar9 = 0;
      do {
        (**(code **)(*(int *)param_4 + 0xc))(*(int *)(param_1 + 0x44) + iVar9,0xc);
        (**(code **)(*(int *)param_4 + 0xc))(&stack0xfffffe4f,1);
        bVar15 = (byte)((uint)unaff_EBP >> 0x18);
        if (bVar15 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_140,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_124,"");
          iVar5 = FUN_005821a0(4,abStack_124,0,abStack_140);
          pcVar11 = " contains a vertex that doesn\'t connect to any bone.";
          pbVar7 = pbStack_4;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar5 + 0x40),"Skin ");
          pbVar6 = std::operator<<(pbVar6,pbVar7);
          std::operator<<(pbVar6,pcVar11);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_124)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_140)
          ;
        }
        uVar8 = (uint)bVar15;
        FUN_00627340(uVar8);
        uVar13 = (undefined2)(uVar8 >> 0x10);
        if ((DAT_009c9ac8 & 1) == 0) {
          DAT_009c9ac8 = DAT_009c9ac8 | 1;
          uVar13 = 0x8b;
          DAT_009c9abc = 0;
          _DAT_009c9ac0 = 0;
          _DAT_009c9ac4 = 0;
          _atexit((_func_4879 *)&LAB_008bcbb0);
        }
        puVar12 = (undefined1 *)CONCAT22(uVar13,uStack_168);
        FUN_00627ab0(0,uStack_178,CONCAT22(uStack_172,uStack_174),CONCAT22(uStack_16e,uStack_170),
                     CONCAT22(uStack_16a,uStack_16c),puVar12);
        iStack_1a4 = 0;
        uStack_1a0 = uStack_1a0 & 0xff00;
        if (bVar15 != 0) {
          do {
            puVar12 = (undefined1 *)0x0;
            uStack_186 = 0;
            uStack_182 = 0;
            uStack_17e = 0;
            (**(code **)(*(int *)param_4 + 0xc))(local_18c,0x12);
            if ((char)uStack_1a0 == '\0') {
              if (_DAT_008c409c <= uStack_18a) {
                iVar5 = *(int *)(iVar9 + 0x10 + *(int *)(param_1 + 0x44));
                if (iVar5 != *(int *)(iVar9 + 0x14 + *(int *)(param_1 + 0x44))) {
                  do {
                    if (*(float *)(iVar5 + 2) < uStack_18a) {
                      puVar12 = local_18c;
                      FUN_00627400(iVar5,1,puVar12);
                      break;
                    }
                    iVar5 = iVar5 + 0x12;
                  } while (iVar5 != *(int *)(iVar9 + 0x14 + *(int *)(param_1 + 0x44)));
                }
                if (iVar5 == *(int *)(iVar9 + 0x14 + *(int *)(param_1 + 0x44))) {
                  puVar12 = local_18c;
                  FUN_00627c10(puVar12);
                }
                iVar5 = *(int *)(iVar9 + 0x10 + *(int *)(param_1 + 0x44));
                param_4 = param_2;
                if ((iVar5 != 0) &&
                   (3 < (uint)((*(int *)(iVar9 + 0x14 + *(int *)(param_1 + 0x44)) - iVar5) / 0x12)))
                {
                  uStack_1a0 = CONCAT11(uStack_1a0._1_1_,1);
                }
              }
              else {
                puVar12 = local_18c;
                FUN_00627c10(puVar12);
              }
            }
            iStack_1a4 = iStack_1a4 + 1;
          } while (iStack_1a4 < (int)(uint)bVar15);
        }
        iVar5 = *(int *)(iVar9 + 0x10 + *(int *)(param_1 + 0x44));
        if ((iVar5 == 0) ||
           ((*(int *)(iVar9 + 0x14 + *(int *)(param_1 + 0x44)) - iVar5) / 0x12 == 0)) {
          iVar5 = 0;
          fVar3 = _DAT_008c53c8 / (float)bVar15;
          if (bVar15 != 0) {
            iVar10 = 0;
            do {
              puVar12 = (undefined1 *)(iVar10 + DAT_009c9abc);
              FUN_00627c10(puVar12);
              *(float *)(iVar10 + 2 + *(int *)(iVar9 + 0x10 + *(int *)(param_1 + 0x44))) = fVar3;
              iVar1 = *(int *)(iVar9 + 0x10 + *(int *)(param_1 + 0x44));
              if ((iVar1 != 0) &&
                 (3 < (uint)((*(int *)(iVar9 + 0x14 + *(int *)(param_1 + 0x44)) - iVar1) / 0x12)))
              break;
              iVar5 = iVar5 + 1;
              iVar10 = iVar10 + 0x12;
            } while (iVar5 < (int)(uint)bVar15);
          }
        }
        iVar5 = *(int *)(iVar9 + 0x10 + *(int *)(param_1 + 0x44));
        if ((iVar5 != 0) &&
           (2 < (uint)((*(int *)(iVar9 + 0x14 + *(int *)(param_1 + 0x44)) - iVar5) / 0x12))) {
          uStack_156 = 0;
          uStack_154 = 0;
          uStack_152 = 0;
          uStack_150 = 0;
          uStack_14e = 0;
          uStack_14c = 0;
          FUN_00627ab0(2,uStack_15c,uStack_158,0,0,(uint)puVar12 & 0xffff0000);
          iVar5 = *(int *)(iVar9 + 0x10 + *(int *)(param_1 + 0x44));
          *(float *)(iVar5 + 2) = _DAT_008c53c8 - *(float *)(iVar5 + 0x14);
        }
        iVar5 = *(int *)(iVar9 + 0x10 + *(int *)(param_1 + 0x44));
        if (iVar5 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (*(int *)(iVar9 + 0x14 + *(int *)(param_1 + 0x44)) - iVar5) / 0x12;
        }
        unaff_EBP = uVar8 << 0x18;
        if ((int)uStack_198 < (int)(uVar8 & 0xff)) {
          uStack_198 = uVar8 & 0xff;
        }
        iStack_19c = iStack_19c + 1;
        iVar9 = iVar9 + 0x1c;
        param_4 = param_2;
      } while (iStack_19c < iStack_190);
    }
    (**(code **)(*(int *)param_4 + 0xc))(&stack0xfffffe58,2);
    FUN_005af4c0(uStack_1a0);
    FUN_006276a0(0,0);
    FUN_005af4c0(uStack_1a0);
    FUN_006276a0(0,0);
    iStack_194 = 0;
    if (uStack_1a0 != 0) {
      iStack_190 = 0xffff;
      do {
        iVar9 = *(int *)(param_1 + 0x24);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)(param_1 + 0x2c) - iVar9 >> 1) <=
            (uint)(*(int *)(param_1 + 0x28) - iVar9 >> 1))) {
          FUN_005aec20(*(undefined4 *)(param_1 + 0x28),1,&iStack_190);
        }
        else {
          puVar2 = *(undefined2 **)(param_1 + 0x28);
          if (puVar2 != (undefined2 *)0x0) {
            *puVar2 = 0xffff;
          }
          *(undefined2 **)(param_1 + 0x28) = puVar2 + 1;
        }
        (**(code **)(*(int *)param_4 + 0xc))(&uStack_198,2);
        (**(code **)(*(int *)param_4 + 0xc))(auStack_108,uStack_1a0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_138,acStack_100);
        pbVar7 = abStack_138;
        FUN_00616880(pbVar7);
        iStack_19c = FUN_00616740(pbVar7);
        iVar9 = *(int *)(param_1 + 0x34);
        if ((iVar9 == 0) ||
           ((uint)(*(int *)(param_1 + 0x3c) - iVar9 >> 1) <=
            (uint)(*(int *)(param_1 + 0x38) - iVar9 >> 1))) {
          FUN_005aec20(*(undefined4 *)(param_1 + 0x38),1,&iStack_19c);
        }
        else {
          puVar2 = *(undefined2 **)(param_1 + 0x38);
          if (puVar2 != (undefined2 *)0x0) {
            *puVar2 = (short)iStack_19c;
          }
          *(undefined2 **)(param_1 + 0x38) = puVar2 + 1;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138);
        iStack_194 = iStack_194 + 1;
      } while (iStack_194 < (int)(uint)uStack_1a0);
    }
    *param_3 = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,param_2);
    iStack_190 = *(int *)(param_1 + 0x18);
    iVar9 = 0;
    if (*(int *)(param_1 + 0x24) == 0) {
      iStack_194 = 0;
    }
    else {
      iStack_194 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24) >> 1;
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      iVar9 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34) >> 1;
    }
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x44)) / 0x1c;
    }
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x44)) / 0x1c;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_138,"");
    FUN_00622710(abStack_138,
                 iStack_190 + (iVar9 + (iVar5 + 3) * 0xe + iVar10 * 0x24 + iStack_194) * 2);
    pbVar7 = abStack_138;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_170,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_154,"");
    iVar5 = FUN_005821a0(4,&uStack_154,0,&uStack_170);
    iVar9 = *(int *)(param_1 + 0x50);
    pcVar14 = "\n";
    pcVar11 = "wrong file version ";
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Skin file ");
    pbVar6 = std::operator<<(pbVar6,param_2);
    pbVar6 = std::operator<<(pbVar6,pcVar11);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar9);
    std::operator<<(pbVar6,pcVar14);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &uStack_154);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &uStack_170;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar7);
LAB_00628f8d:
  FUN_00583850();
  return param_1;
}


