// Function: FUN_0044d7d0
// Address: 0044d7d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0044d7d0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [24];
  undefined4 uStack_64;
  undefined1 *puStack_60;
  int *piStack_5c;
  undefined1 *puStack_58;
  int *piStack_50;
  float *pfStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  int iStack_14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10 [16];
  
  fStack_28 = 1.10422e-42;
  uStack_2c = 0x44d7e3;
  iVar3 = FUN_0045baf0();
  if (iVar3 != 0) {
    fStack_28 = 6.322285e-39;
    piVar4 = (int *)FUN_005b8120();
    if (piVar4 != (int *)0x0) {
      fStack_28 = 6.322314e-39;
      piVar5 = (int *)(**(code **)(*DAT_009a99d4 + 0x30))();
      iVar3 = *piVar4;
      fStack_28 = 6.322335e-39;
      iVar6 = (**(code **)(*DAT_009a99d4 + 0x30))();
      iStack_14 = *(int *)(iVar6 + 4);
      fStack_28 = (float)iStack_14;
      if (iStack_14 < 0) {
        fStack_28 = fStack_28 + _DAT_008c40a0;
      }
      fVar1 = (float)*piVar5;
      if (*piVar5 < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
      fStack_28 = fStack_28 / fVar1;
      uStack_2c = 0x44d847;
      (**(code **)(iVar3 + 0x38))();
      uStack_2c = *(undefined4 *)(*(int *)(param_1 + 0x2d8) + 0xa0);
      fStack_30 = 6.322432e-39;
      (**(code **)(*piVar4 + 0x30))();
      iVar3 = *piVar4;
      fStack_30 = 6.32245e-39;
      fVar7 = (float10)(**(code **)(*DAT_009ab868 + 0x18))();
      fStack_30 = (float)fVar7;
      fStack_34 = 6.322462e-39;
      (**(code **)(iVar3 + 0x14))();
      iVar3 = *piVar4;
      fStack_34 = 6.322481e-39;
      fVar7 = (float10)(**(code **)(*DAT_009ab868 + 0x2c))();
      fStack_34 = (float)fVar7;
      uStack_38 = 0x44d88a;
      (**(code **)(iVar3 + 0x28))();
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0x3f800000;
      iStack_14 = 0x3f800000;
      uStack_38 = 0x3f800000;
      uStack_48 = 0x44d8d1;
      (**(code **)(*piVar4 + 0xc))();
      if ((_DAT_0097338c & 1) == 0) {
        _DAT_0097338c = _DAT_0097338c | 1;
        DAT_00973380 = 0.0;
        DAT_00973384 = 0;
        DAT_00973388 = 0;
      }
      uStack_2c = DAT_00973384;
      uStack_48 = 0;
      pfStack_4c = &fStack_30;
      fStack_28 = (float)DAT_00973388;
      puStack_58 = &stack0xffffffe4;
      fStack_30 = DAT_00973380;
      piStack_5c = (int *)0x44d939;
      piStack_50 = piVar4;
      iVar3 = (**(code **)(*DAT_0095f8d4 + 0x1c))();
      iStack_14 = iVar3;
      if (iVar3 == -1) {
        puStack_60 = (undefined1 *)0x44d94a;
        piStack_5c = piVar4;
        FUN_0045bb60();
        piStack_5c = (int *)0x44d957;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &fStack_30);
        piStack_5c = (int *)0x44d961;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10);
        return 0;
      }
      puStack_60 = (undefined1 *)0x44d979;
      piStack_5c = (int *)iVar3;
      (**(code **)(*DAT_0097d76c + 0x24))();
      puStack_60 = (undefined1 *)0x44d984;
      iVar6 = (**(code **)(*DAT_0097d76c + 0x20))();
      if (iVar6 != 0) {
        puStack_60 = (undefined1 *)0x1;
        uStack_64 = 0x44d995;
        (**(code **)(*DAT_0097d76c + 0x20))();
        uStack_64 = 0x44d99c;
        FUN_00407690();
      }
      puStack_60 = (undefined1 *)iVar3;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_7c,
                 (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &iStack_14);
      cVar2 = FUN_0049d360();
      if (cVar2 != '\0') {
        puStack_60 = &stack0xffffffe8;
        uStack_64 = 0x44d9fa;
        FUN_0044d130();
        if (*(int *)(param_1 + 0x228) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x22c) - *(int *)(param_1 + 0x228) >> 2;
        }
        *(int *)(param_1 + 0x168) = iVar3 + -1;
        puStack_60 = (undefined1 *)0x44da1f;
        FUN_0049cda0();
        puStack_60 = (undefined1 *)0x44da29;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &fStack_34);
        puStack_60 = (undefined1 *)0x44da33;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &iStack_14);
        return 1;
      }
      uStack_64 = 0x44d9c8;
      puStack_60 = (undefined1 *)iVar3;
      (**(code **)(*DAT_0095f8d4 + 0x20))();
    }
  }
  fStack_28 = 6.322953e-39;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  fStack_28 = 6.322967e-39;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000024);
  return 0;
}


