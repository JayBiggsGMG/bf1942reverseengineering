// Function: FUN_00564010
// Address: 00564010


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00564010(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float fStack_38;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [36];
  
  fVar7 = (float10)(**(code **)(*DAT_009a9458 + 0xc))();
  if (fVar7 == (float10)_DAT_008c41e8) {
    return;
  }
  uVar4 = FUN_00613440();
  if ((uVar4 & 0x10) != 0) {
    return;
  }
  iVar5 = (**(code **)(*param_1 + 0x3c))();
  uVar2 = *(undefined4 *)(iVar5 + 0x30);
  uStack_30 = *(undefined4 *)(iVar5 + 0x34);
  uVar3 = *(undefined4 *)(iVar5 + 0x38);
  fVar7 = (float10)(**(code **)(*DAT_009a9458 + 0x5c))(uVar2,uVar3);
  fVar1 = (float)fVar7;
  fVar8 = (float)(fVar7 - (float10)fStack_38);
  if (fVar7 - (float10)fStack_38 < (float10)_DAT_008c41ac) {
    fVar8 = 0.0;
  }
  if (*(char *)((int)param_1 + 0x26d) == '\0') {
    *(byte *)(param_1 + 0x105) = (byte)(uVar4 >> 3) & 1;
    if ((uVar4 >> 3 & 1) == 0) {
      iVar5 = 0;
      if ((int *)param_1[0x109] != (int *)0x0) {
        iVar5 = *(int *)param_1[0x109];
      }
      if (*(int **)(iVar5 + 8) == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(**(int **)(iVar5 + 8) + 8))(DAT_008dcbe0);
      }
      iVar5 = (**(code **)(*piVar6 + 0x34))();
      if ((fVar1 <= *(float *)(iVar5 + 4)) && (fVar8 <= _DAT_008fb570)) {
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"Lb_StartSwim");
      FUN_004f7230(0,abStack_24,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"Ub_StartSwim");
    }
    else {
      if (_DAT_008fb578 <= fVar8) goto LAB_00564099;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"Lb_EndSwim");
      FUN_004f7230(0,abStack_24,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"Ub_EndSwim");
    }
    FUN_004f7230(1,abStack_24,1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  }
  else {
LAB_00564099:
    if (fStack_38 < fVar1) {
      fStack_2c = fVar1 - _DAT_008fb574;
      uStack_30 = uVar2;
      uStack_28 = uVar3;
      (**(code **)(*param_1 + 0x38))(&uStack_30);
      return;
    }
  }
  return;
}


