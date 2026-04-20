/*
 * Program: BF1942_r.exe
 * Function: FUN_008b9ca6
 * Entry: 008b9ca6
 * Naming: address-based
 */


undefined4 FUN_008b9ca6(int *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int in_ECX;
  int *piVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x42;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIBotActionPlan\\BAPConObjectBehind.cpp";
  piVar3 = (int *)FUN_007f13a4(*(undefined4 *)(in_ECX + 8));
  if (piVar3 == (int *)0x0) {
    uVar4 = 1;
  }
  else {
    uVar4 = (**(code **)(*param_1 + 0xcc))();
    piVar5 = (int *)FUN_007f13a4(uVar4);
    if (piVar5 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_6c,"equipment");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_50,"AIBotActionPlan\\BAPConObjectBehind.cpp");
      iVar2 = FUN_006018db(3,local_50,0x49,local_6c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Bot has no equipment");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
    }
    local_24 = 0.0;
    local_20 = 0.0;
    if (piVar3 == (int *)0xffffffdc) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)piVar3[0xb];
    }
    if ((*(char *)(in_ECX + 0x10) == '\0') || (piVar7 == (int *)0x0)) {
      puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x18))();
      local_8 = puVar6[2];
      local_c = puVar6[1];
      local_10 = *puVar6;
    }
    else {
      (**(code **)(*piVar7 + 0x28))(&local_1c);
      local_10 = local_1c;
      local_c = local_18;
      local_8 = local_14;
    }
    FUN_00847041();
    local_34 = 0.0;
    local_30 = 0.0;
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x18))();
    local_8 = puVar6[2];
    local_c = puVar6[1];
    local_10 = *puVar6;
    FUN_00847041();
    local_2c = 0.0;
    local_28 = 0.0;
    iVar2 = (**(code **)(*piVar3 + 0x24))();
    local_10 = *(undefined4 *)(iVar2 + 0x20);
    local_c = *(undefined4 *)(iVar2 + 0x24);
    local_8 = *(undefined4 *)(iVar2 + 0x28);
    FUN_00847041();
    FUN_0070d050();
    local_18 = local_34 - local_24;
    local_14 = local_30 - local_20;
    FUN_0070d050();
    fVar1 = local_18 * local_2c + local_14 * local_28;
    if (fVar1 < *(float *)(in_ECX + 0xc) == (fVar1 == *(float *)(in_ECX + 0xc))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}


