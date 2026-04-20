/*
 * Program: BF1942_r.exe
 * Function: FUN_0083b85b
 * Entry: 0083b85b
 * Naming: address-based
 */


uint FUN_0083b85b(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int in_ECX;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0;
  undefined1 *puVar9;
  undefined1 local_64 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined8 local_20;
  undefined8 local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"enemyInfo");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_3c,0x730,local_58);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  if (param_2 == -0x24) {
    local_20 = (double)((ulonglong)local_20 & 0xffffffff);
    local_18 = (double)((ulonglong)local_18 & 0xffffffff);
  }
  else {
    local_20 = (double)CONCAT44(*(undefined4 *)(param_2 + 0x2c),(undefined4)local_20);
    local_18 = (double)CONCAT44(*(undefined4 *)(param_2 + 0x34),(undefined4)local_18);
  }
  piVar3 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 0xa4));
  if (piVar3 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"botInfo")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"AIBot\\BotMain.cpp");
    FUN_006018db(3,local_58,0x736,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  if (piVar3 == (int *)0xffffffdc) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)piVar3[0xb];
  }
  if (piVar6 == (int *)0x0) {
    local_8 = 0.15;
    fVar7 = (float10)0;
    local_10 = 0.01;
  }
  else {
    fVar7 = (float10)FUN_00833d37();
    local_8 = (float)fVar7;
    fVar7 = (float10)FUN_00833d4e();
    local_10 = (float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar6 + 0x18))();
    fVar8 = (float10)FUN_00833d09();
    fVar7 = (float10)FUN_004ef93d(0x3f800000,(float)((float10)(float)fVar7 / fVar8));
  }
  local_c = (float)fVar7;
  piVar6 = *(int **)(param_2 + 0x20);
  uVar4 = (**(code **)(*piVar3 + 0x18))();
  puVar9 = local_64;
  (**(code **)(*piVar6 + 0x18))(puVar9,uVar4);
  thunk_FUN_0046e4f4(puVar9,uVar4);
  fVar7 = (float10)thunk_FUN_00428c37();
  uVar5 = thunk_FUN_004273e3((float)fVar7);
  fVar1 = (float)extraout_ST0;
  if (local_18._4_4_ != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*local_18._4_4_ + 0x24))();
    uVar5 = 0;
    if (piVar3 != (int *)0x0) {
      fVar7 = (float10)(**(code **)(*DAT_00d35240 + 4))();
      local_18 = (double)CONCAT44((float)fVar7,(undefined4)local_18);
      fVar8 = (float10)(**(code **)(*piVar3 + 0x68))();
      fVar8 = (float10)(float)local_18._4_4_ - fVar8;
      fVar7 = (float10)3.0;
      uVar5 = CONCAT22(extraout_var,
                       (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                       (ushort)(fVar8 == fVar7) << 0xe);
      if (fVar8 < fVar7) {
        fVar2 = *(float *)(piVar3[3] + 0x24);
        uVar5 = CONCAT22((short)((uint)piVar3[3] >> 0x10),
                         (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 < fVar2 != (fVar1 == fVar2)) {
          local_18 = (double)((1.0 - local_c) *
                             ((fVar1 / fVar2) * local_8 + (1.0 - fVar1 / fVar2) * local_10));
          fVar8 = (float10)FUN_005687fa();
          fVar7 = (float10)local_18;
          uVar5 = CONCAT22(extraout_var_00,
                           (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                           (ushort)(fVar8 == fVar7) << 0xe);
          if (fVar8 >= fVar7 && (fVar8 == fVar7) == 0) {
            return CONCAT31((int3)(uVar5 >> 8),1);
          }
        }
      }
    }
  }
  piVar3 = local_20._4_4_;
  if ((local_20._4_4_ != (int *)0x0) &&
     ((((*(byte *)(param_2 + 6) & 0x40) == 0 ||
       (uVar5 = (**(code **)(**(int **)(param_2 + 0x20) + 0x9c))(), (int)uVar5 < 2)) ||
      (3 < (int)uVar5)))) {
    fVar8 = (float10)(**(code **)(*piVar3 + 0x20))();
    fVar7 = (float10)fVar1;
    uVar5 = CONCAT22(extraout_var_01,
                     (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                     (ushort)(fVar8 == fVar7) << 0xe);
    if (fVar8 >= fVar7) {
      fVar7 = (float10)FUN_00833d20();
      local_20 = (double)(((float10)1.0 - (float10)local_c) *
                         (((float10)fVar1 / fVar7) * (float10)local_8 +
                         ((float10)1 - (float10)fVar1 / fVar7) * (float10)local_10));
      fVar7 = (float10)FUN_005687fa();
      if ((float10)local_20 < fVar7) {
        return 1;
      }
      return 0;
    }
  }
  return uVar5 & 0xffffff00;
}


