/*
 * Program: BF1942_r.exe
 * Function: FUN_008b9f11
 * Entry: 008b9f11
 * Naming: address-based
 */


undefined4 FUN_008b9f11(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float fStack_10;
  float local_c;
  int local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x53;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIBotActionPlan\\BAPConObjectDistance.cpp";
  local_8 = in_ECX;
  piVar2 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 8));
  if (piVar2 == (int *)0x0) {
    return 1;
  }
  uVar3 = (**(code **)(*param_1 + 0xcc))();
  piVar4 = (int *)FUN_007f13a4(uVar3);
  if (piVar4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"equipment");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPConObjectDistance.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x59,local_58);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Bot has no equipment");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  if (*(char *)(local_8 + 0x14) == '\0') {
    if (*(char *)(local_8 + 0x15) != '\0') {
      iVar1 = (**(code **)(*piVar4 + 0x18))();
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x18))();
      local_18 = *(float *)(iVar1 + 8);
      local_1c = *pfVar5;
      iVar1 = (**(code **)(*piVar2 + 0x18))();
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x18))();
      fVar8 = (float10)*(float *)(iVar1 + 8) - (float10)local_18;
      fVar8 = ((float10)*pfVar5 - (float10)local_1c) * ((float10)*pfVar5 - (float10)local_1c) +
              fVar8 * fVar8;
      goto LAB_008ba0d9;
    }
    pfVar5 = (float *)(**(code **)(*piVar2 + 0x18))();
    pfVar6 = &local_14;
    iVar1 = local_8;
  }
  else {
    if (piVar2 == (int *)0xffffffdc) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)piVar2[0xb];
    }
    if (piVar7 == (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x18))();
      local_14 = *pfVar5;
      fStack_10 = pfVar5[1];
      local_c = pfVar5[2];
    }
    else {
      (**(code **)(*piVar7 + 0x28))(&local_14);
    }
    if (*(char *)(local_8 + 0x15) != '\0') {
      iVar1 = (**(code **)(*piVar4 + 0x18))();
      pfVar5 = (float *)(**(code **)(*piVar4 + 0x18))();
      fVar8 = (float10)local_c - (float10)*(float *)(iVar1 + 8);
      fVar8 = (float10)(local_14 - *pfVar5) * (float10)(local_14 - *pfVar5) + fVar8 * fVar8;
      goto LAB_008ba0d9;
    }
    pfVar5 = &local_14;
    pfVar6 = &local_20;
    iVar1 = local_8;
  }
  (**(code **)(*piVar4 + 0x18))(pfVar6,pfVar5);
  thunk_FUN_0046e4f4(pfVar6,pfVar5);
  fVar8 = (float10)thunk_FUN_00428c37();
  local_8 = iVar1;
LAB_008ba0d9:
  if ((fVar8 < (float10)*(float *)(local_8 + 0xc)) ||
     (fVar8 < (float10)*(float *)(local_8 + 0x10) == (fVar8 == (float10)*(float *)(local_8 + 0x10)))
     ) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


