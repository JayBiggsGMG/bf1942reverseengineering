/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004841f3
 * Entry: 0040bc5d
 * Naming: address-based
 */


undefined4 thunk_FUN_004841f3(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float10 fVar10;
  int in_stack_00000020;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  piStack_2c = (int *)0x314;
  uStack_30 = 0x484209;
  iVar4 = thunk_FUN_00494e6c();
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piStack_2c = (int *)0x484215;
    piVar5 = (int *)FUN_0063de40();
  }
  if (piVar5 != (int *)0x0) {
    piStack_2c = (int *)0x484231;
    piVar6 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
    iVar4 = *piVar5;
    piStack_2c = (int *)0x484240;
    iVar7 = (**(code **)(*DAT_00c549c4 + 0x30))();
    iStack_c = *(int *)(iVar7 + 4);
    fVar1 = (float)iStack_c;
    if (iStack_c < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)*piVar6;
    if (*piVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    piStack_2c = (int *)(fVar1 / fVar2);
    uStack_30 = 0x48426c;
    (**(code **)(iVar4 + 0x38))();
    uStack_30 = *(undefined4 *)(*(int *)(iStack_8 + 0x2d8) + 0xa0);
    fStack_34 = 6.63602e-39;
    (**(code **)(*piVar5 + 0x30))();
    iVar4 = *piVar5;
    fStack_34 = 6.636038e-39;
    fVar10 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
    fStack_34 = (float)fVar10;
    fStack_38 = 6.63605e-39;
    (**(code **)(iVar4 + 0x14))();
    iVar4 = *piVar5;
    fStack_38 = 6.636069e-39;
    fVar10 = (float10)(**(code **)(*DAT_00c56840 + 0x2c))();
    fStack_38 = (float)fVar10;
    uStack_3c = 0x4842b2;
    (**(code **)(iVar4 + 0x28))();
    uStack_18 = 0;
    uStack_14 = 0x3f800000;
    uStack_10 = 0x3f800000;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0x3f800000;
    uStack_3c = 0x3f800000;
    (**(code **)(*piVar5 + 0xc))();
    puVar8 = (undefined4 *)thunk_FUN_0047ec56();
    uStack_18 = *puVar8;
    uStack_14 = puVar8[1];
    uStack_10 = puVar8[2];
    iVar4 = (**(code **)(*DAT_00c06104 + 0x1c))
                      (&stack0x00000004,in_stack_00000020,piVar5,&uStack_18,0);
    in_stack_00000020 = iVar4;
    if (iVar4 == -1) {
      uStack_30 = 0x48430f;
      piStack_2c = piVar5;
      thunk_FUN_00494f3a();
    }
    else {
      uStack_30 = 0x484321;
      piStack_2c = (int *)iVar4;
      (**(code **)(*DAT_00c285dc + 0x24))();
      uStack_30 = 0x48432c;
      iVar7 = (**(code **)(*DAT_00c285dc + 0x20))();
      uVar9 = 1;
      if (iVar7 != 0) {
        piStack_2c = (int *)0x1;
        uStack_30 = 0x48433f;
        (**(code **)(*DAT_00c285dc + 0x20))();
        uStack_30 = 0x484346;
        thunk_FUN_0042130f();
      }
      piStack_2c = (int *)iVar4;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &uStack_48,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0x00000024);
      cVar3 = FUN_004fb824();
      if (cVar3 != '\0') {
        piStack_2c = &stack0x00000020;
        uStack_30 = 0x48438a;
        thunk_FUN_0048362f();
        piStack_2c = (int *)0x484391;
        iVar4 = thunk_FUN_0047360f();
        *(int *)(iStack_8 + 0x168) = iVar4 + -1;
        piStack_2c = (int *)0x4843a3;
        FUN_004f9fb6();
        goto LAB_004843a3;
      }
      uStack_30 = 0x484374;
      piStack_2c = (int *)iVar4;
      (**(code **)(*DAT_00c06104 + 0x20))();
    }
  }
  uVar9 = 0;
LAB_004843a3:
  piStack_2c = (int *)0x4843ac;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  piStack_2c = (int *)0x4843b5;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return uVar9;
}


