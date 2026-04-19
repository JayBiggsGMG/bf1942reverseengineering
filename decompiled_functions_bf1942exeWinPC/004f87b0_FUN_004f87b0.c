// Function: FUN_004f87b0
// Address: 004f87b0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004f87b0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int unaff_EBP;
  int unaff_ESI;
  float10 fVar11;
  float10 fVar12;
  int *piVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [60];
  
  if (param_1[0x106] == 0) {
    return 0;
  }
  piVar8 = (int *)param_1[0x13];
  (**(code **)(*piVar8 + 0x1c))();
  iVar2 = (**(code **)(*DAT_0097d764 + 0x74))();
  FUN_005093c0(0x2000000);
  uVar3 = (**(code **)(*param_1 + 0x34))();
  (**(code **)(*DAT_0097d764 + 0x38))(uVar3,piVar8[0xeb],iVar2,abStack_40);
  piVar9 = *(int **)(iVar2 + 4);
  do {
    if (piVar9 == *(int **)(iVar2 + 8)) {
      piVar9 = (int *)(**(code **)(*param_1 + 0x24))(0xc4a4,0xc4a4);
      if ((piVar9 != (int *)0x0) && (cVar1 = (**(code **)(*piVar9 + 200))(), cVar1 == '\0')) {
        fVar11 = (float10)(**(code **)(*piVar9 + 0x1c))();
        fVar12 = (float10)(**(code **)(*piVar9 + 0x14))();
        if (fVar12 < (float10)(float)fVar11 == (fVar12 == (float10)(float)fVar11)) {
          (**(code **)(*param_1 + 0xd0))(-(float)piVar8[0xe5]);
          fVar11 = (float10)(**(code **)(*piVar9 + 0x1c))();
          fVar12 = (float10)(**(code **)(*piVar9 + 0x14))();
          param_1[0x8b] = (int)(float)((float10)(float)fVar11 / fVar12);
          if (*(int *)(DAT_00971eac + 0xa1c) != 0) {
            piVar9 = (int *)(**(code **)(param_1[0x47] + 0x14))(param_1[0xfa]);
            iVar2 = (**(code **)(*piVar9 + 8))(DAT_008dcc58);
            piVar8 = (int *)0x0;
            if (iVar2 != 0) {
              piVar8 = piVar9;
            }
            if ((float)param_1[0x17c] < _DAT_008c41ac) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_40,"beginMedPack");
              FUN_0040a700(abStack_40,param_1[0x106]);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_40);
              if (piVar8 != (int *)0x0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_40,"medpack_status");
                puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0xe0))();
                FUN_00409f10(abStack_40,*puVar10);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_40);
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_40,"healed_player");
              uVar3 = (**(code **)(*(int *)param_1[0x106] + 0x44))();
              FUN_00409f10(abStack_40,uVar3);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (abStack_40);
              FUN_00409dd0();
            }
            param_1[0x17c] = param_1[0x17b];
          }
          return 1;
        }
      }
      return 0;
    }
    piVar13 = (int *)*piVar9;
    if ((piVar13 != param_1) &&
       (iVar4 = (**(code **)(*(int *)piVar13[0x13] + 0x1c))(), iVar4 == unaff_EBP)) {
      pfVar5 = (float *)(**(code **)(*piVar13 + 0x34))();
      pfVar6 = (float *)(**(code **)(*param_1 + 0x34))();
      iVar2 = unaff_ESI;
      if (((pfVar5[1] - pfVar6[1]) * (pfVar5[1] - pfVar6[1]) +
           (pfVar5[2] - pfVar6[2]) * (pfVar5[2] - pfVar6[2]) +
           (*pfVar5 - *pfVar6) * (*pfVar5 - *pfVar6) <= (float)piVar8[0xeb] * (float)piVar8[0xeb])
         && ((piVar7 = (int *)(**(code **)(*piVar13 + 0x24))(0xc4a4,0xc4a4), piVar7 != (int *)0x0 &&
             (cVar1 = (**(code **)(*piVar7 + 200))(), cVar1 == '\0')))) {
        fVar11 = (float10)(**(code **)(*piVar7 + 0x1c))();
        fVar12 = (float10)(**(code **)(*piVar7 + 0x14))();
        if (fVar12 < (float10)(float)fVar11 == (fVar12 == (float10)(float)fVar11)) {
          (**(code **)(*piVar13 + 0xd0))(-(float)piVar8[0xe4]);
          fVar11 = (float10)(**(code **)(*piVar7 + 0x1c))();
          fVar12 = (float10)(**(code **)(*piVar7 + 0x14))();
          param_1[0x8b] = (int)(float)((float10)(float)fVar11 / fVar12);
          iVar2 = *(int *)(DAT_00971eac + 0xa1c);
          iVar4 = FUN_004444e0();
          if ((iVar2 != 0) || (iVar4 != 0)) {
            piVar8 = (int *)(**(code **)(param_1[0x47] + 0x14))(param_1[0xfa]);
            iVar4 = (**(code **)(*piVar8 + 8))(DAT_008dcc58);
            if (iVar4 == 0) {
              piVar8 = piVar9;
            }
            piVar9 = (int *)(**(code **)(*piVar13 + 8))(DAT_008de484);
            piVar13 = (int *)0x0;
            if ((piVar9 != (int *)0x0) && (cVar1 = (**(code **)(*piVar9 + 0x14))(), cVar1 != '\0'))
            {
              piVar13 = (int *)(**(code **)(*piVar9 + 0xc))();
            }
            if (((float)param_1[0x17c] < _DAT_008c41ac) && (iVar2 != 0)) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffa8,"beginMedPack");
              FUN_0040a700(&stack0xffffffa8,param_1[0x106]);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)&stack0xffffffa8);
              if (piVar8 != (int *)0x0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffa8,"medpack_status");
                puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0xe0))();
                FUN_00409f10(&stack0xffffffa8,*puVar10);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffa8);
              }
              if (piVar13 == (int *)0x0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (abStack_3c,"(unknown)");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffa8,"healed_player");
                FUN_00409e50(&stack0xffffffa8,abStack_3c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffa8);
                this = abStack_3c;
              }
              else {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)&stack0xffffffa8,"healed_player");
                uVar3 = (**(code **)(*piVar13 + 0x44))();
                FUN_00409f10(&stack0xffffffa8,uVar3);
                this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0xffffffa8;
              }
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
              FUN_00409dd0();
            }
            param_1[0x17c] = param_1[0x17b];
          }
          return 1;
        }
      }
    }
    piVar9 = piVar9 + 1;
  } while( true );
}


