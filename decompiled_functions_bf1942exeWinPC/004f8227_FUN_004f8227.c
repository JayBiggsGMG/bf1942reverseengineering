// Function: FUN_004f8227
// Address: 004f8227


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f8227(void)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  float unaff_EBX;
  int *piVar12;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar13;
  int *unaff_EDI;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fStack00000004;
  float fStack00000008;
  float fStack00000010;
  float in_stack_00000018;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  
  iVar4 = unaff_EDI[0x13];
  fStack00000008 = (float)iVar4;
  FUN_00613440();
  fStack00000010 = *(float *)(iVar4 + 0x3a8);
  if (fStack00000010 < *(float *)(iVar4 + 0x3a4)) {
    fStack00000010 = *(float *)(iVar4 + 0x3a4);
  }
  fVar2 = (float)(**(code **)(*DAT_0097d764 + 0x74))();
  in_stack_00000028 = fVar2;
  FUN_005093c0(0x2000000);
  uVar3 = (**(code **)(*unaff_EDI + 0x34))();
  (**(code **)(*DAT_0097d764 + 0x38))(uVar3,fStack00000010,fVar2,&stack0x0000002c);
  piVar7 = *(int **)((int)fVar2 + 4);
  piVar12 = (int *)0x0;
  fStack00000004 = 9.9998e+09;
  fStack00000008 = 0.0;
  piVar13 = (int *)0x0;
  do {
    if (piVar7 == *(int **)((int)fVar2 + 8)) {
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 0x24))(*(undefined4 *)(unaff_EBP + 0x398));
        fVar14 = (float10)(**(code **)(*piVar12 + 0x2c))();
        fStack00000008 = (float)fVar14;
        fVar15 = (float10)(**(code **)(*piVar12 + 0x1c))();
        fVar14 = (float10)fStack00000008;
        fVar16 = (float10)(**(code **)(*piVar12 + 0x14))();
        unaff_EDI[0x8d] =
             (int)(float)((float10)(float)(fVar15 - fVar14) / (fVar16 - (float10)fStack00000008));
        iVar4 = *(int *)(DAT_00971eac + 0xa1c);
        iVar10 = FUN_004444e0();
        if (((iVar4 != 0) || (iVar10 != 0)) && (piVar13 != (int *)0x0)) {
          piVar12 = (int *)(**(code **)(unaff_EDI[0x47] + 0x14))(unaff_EDI[0xfa]);
          iVar10 = (**(code **)(*piVar12 + 8))(DAT_008dcc58);
          if (iVar10 == 0) {
            piVar12 = piVar7;
          }
          if (((float)unaff_EDI[0x17d] < _DAT_008c41ac) && (iVar4 != 0)) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000024,"beginRepair");
            FUN_0040a700(&stack0x00000024,unaff_EDI[0x106]);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000024);
            if (piVar12 != (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x00000024,"repair_status");
              puVar11 = (undefined4 *)(**(code **)(*piVar12 + 0xe0))();
              FUN_00409f10(&stack0x00000024,*puVar11);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x00000024);
            }
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000024,"vehicle_type");
            uVar3 = (**(code **)(*(int *)piVar13[0x13] + 0x14))();
            FUN_00409e50(&stack0x00000024,uVar3);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000024);
            piVar7 = (int *)(**(code **)(*piVar13 + 8))(DAT_008de484);
            if (((piVar7 != (int *)0x0) && (cVar1 = (**(code **)(*piVar7 + 0x14))(), cVar1 != '\0'))
               && (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))(), piVar7 != (int *)0x0)) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x00000020,"vehicle_player");
              uVar3 = (**(code **)(*piVar7 + 0x44))();
              FUN_00409f10(&stack0x00000020,uVar3);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0x00000020);
            }
            FUN_00409dd0();
          }
          unaff_EDI[0x17d] = unaff_EDI[0x17b];
        }
        return 1;
      }
      return 0;
    }
    piVar13 = (int *)*piVar7;
    iVar4 = (**(code **)(*(int *)piVar13[0x13] + 0xc))();
    if ((iVar4 != DAT_008dcd10) && (piVar13 != unaff_EDI)) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
        piVar8 = (int *)(**(code **)(*piVar13 + 0x24))(0xc4a4,0xc4a4);
        if (((piVar8 != (int *)0x0) && (piVar9 = (int *)FUN_00406840(), piVar9 != (int *)0x0)) &&
           ((iVar4 = (**(code **)(*piVar9 + 0x74))(), iVar4 == 0 ||
            (iVar4 = (**(code **)(*piVar9 + 0x74))(), iVar4 == unaff_EDI[0x163])))) {
          pfVar5 = (float *)(**(code **)(*piVar13 + 0x34))();
          pfVar6 = (float *)(**(code **)(*unaff_EDI + 0x34))();
          unaff_EBX = (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) +
                      (pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
                      (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]);
          fVar14 = (float10)(**(code **)(*piVar13 + 0x44))();
          fVar15 = fVar14 + (float10)*(float *)(unaff_EBP + 0x3a4);
          if (((float10)unaff_EBX <= fVar15 * fVar15) &&
             (cVar1 = (**(code **)(*piVar8 + 200))(), cVar1 == '\0')) {
            fVar15 = (float10)(**(code **)(*piVar8 + 0x1c))();
            fVar16 = (float10)(**(code **)(*piVar8 + 0x14))();
            if (fVar16 < (float10)(float)fVar15 == (fVar16 == (float10)(float)fVar15)) {
              if (((piVar9 != (int *)0x11c) && (piVar9[-0x34] != 0)) &&
                 (iVar4 = (**(code **)(*(int *)(piVar9[-0x34] + 0x200) + 0x78))(), iVar4 == 1)) {
                fVar15 = (float10)(**(code **)(*piVar8 + 0x1c))();
                fVar16 = (float10)(**(code **)(*piVar8 + 0x2c))();
                if ((float10)(float)fVar15 <= fVar16) goto LAB_004f855c;
              }
              if (unaff_EBX < fStack00000004) {
                if ((piVar12 == (int *)0x0) || ((float)fVar14 <= fStack00000008)) goto LAB_004f854a;
              }
              else if (piVar12 == (int *)0x0) {
LAB_004f854a:
                piVar12 = piVar8;
                fStack00000004 = unaff_EBX;
                fStack00000008 = (float)fVar14;
              }
            }
          }
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)piVar13[0x13] + 0x1c))();
        if ((iVar4 == *(int *)(unaff_EBP + 0x350)) || (iVar4 == *(int *)(unaff_EBP + 0x364))) {
          pfVar5 = (float *)(**(code **)(*piVar13 + 0x34))();
          pfVar6 = (float *)(**(code **)(*unaff_EDI + 0x34))();
          in_stack_00000024 = *pfVar5 - *pfVar6;
          in_stack_00000028 = pfVar5[1] - pfVar6[1];
          in_stack_0000002c = pfVar5[2] - pfVar6[2];
          fVar14 = (float10)(**(code **)(*piVar13 + 0x44))();
          fVar14 = fVar14 + (float10)*(float *)(unaff_EBP + 0x3a8);
          if ((float10)in_stack_00000024 * (float10)in_stack_00000024 +
              (float10)in_stack_00000028 * (float10)in_stack_00000028 +
              (float10)in_stack_0000002c * (float10)in_stack_0000002c <= fVar14 * fVar14) {
            piVar7 = (int *)(**(code **)(unaff_EDI[0x47] + 0x14))(4);
            if (unaff_EBX == *(float *)(unaff_EBP + 0x350)) {
              iVar4 = (**(code **)(*(int *)piVar7[0x13] + 0xc))();
              if (iVar4 != DAT_008dcd20) goto LAB_004f85c5;
              piVar13 = (int *)(**(code **)(*piVar7 + 0xe8))();
              fVar2 = (float)(**(code **)(*piVar13 + 0x1c))();
            }
            else {
              piVar7 = (int *)(**(code **)(unaff_EDI[0x47] + 0x14))(5);
              if ((unaff_EBX != *(float *)(unaff_EBP + 0x364)) ||
                 (iVar4 = (**(code **)(*(int *)piVar7[0x13] + 0xc))(), iVar4 != DAT_008dcd20))
              goto LAB_004f85c5;
              piVar13 = (int *)(**(code **)(*piVar7 + 0xe8))();
              fVar2 = (float)(**(code **)(*piVar13 + 0x1c))();
            }
            if (((fVar2 == unaff_EBX) && ((int *)piVar7[0x13] != (int *)0x0)) &&
               (iVar4 = (**(code **)(*(int *)piVar7[0x13] + 0xc))(), iVar4 == DAT_008dcd20)) {
              FUN_0053c100(1);
            }
LAB_004f85c5:
            FUN_00541f50();
            return 1;
          }
        }
      }
    }
LAB_004f855c:
    piVar7 = piVar7 + 1;
    fVar2 = in_stack_00000018;
  } while( true );
}


