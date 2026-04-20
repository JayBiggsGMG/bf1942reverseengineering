/*
 * Program: BF1942_r.exe
 * Function: FUN_0074c473
 * Entry: 0074c473
 * Naming: address-based
 */


undefined1 FUN_0074c473(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  int local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_58,"stream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
    FUN_006018db(3,local_3c,0x3df,local_58);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  }
  if ((param_2 != '\0') && (*(int *)(in_ECX + 0x1c) == 0)) {
    uVar4 = FUN_0073cfe3(*(undefined4 *)(in_ECX + 0x24));
    *(undefined4 *)(in_ECX + 0x2c) = uVar4;
    cVar3 = FUN_0073af1d(in_ECX + -0x10);
    if (cVar3 == '\0') {
      return 0;
    }
  }
  local_18 = 0;
  local_14 = 0;
  local_20 = FUN_0073ba85(*(undefined4 *)(in_ECX + 0x2c));
  FUN_006ca241();
  param_1._3_1_ = 1;
  if (param_2 == '\0') {
    piVar1 = (int *)(in_ECX + -0x10);
    iVar5 = (**(code **)(*piVar1 + 8))(0x7a125);
    if (iVar5 == 0) {
      iVar5 = (**(code **)(*piVar1 + 8))(0x7a126);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(*piVar1 + 8))(0x7a127);
        if (iVar5 != 0) {
          local_8 = 0x7a127;
        }
      }
      else {
        local_8 = 0x7a126;
      }
    }
    else {
      local_8 = 0x7a125;
    }
    (**(code **)(*piVar2 + 0x10))(&local_8,4);
    (**(code **)(*piVar2 + 0x10))(in_ECX + 0x3c,4);
    (**(code **)(*piVar2 + 0x10))(in_ECX + 0x40,4);
    (**(code **)(*piVar2 + 0x10))(in_ECX + 0x38,4);
    local_c = FUN_0073ba85(*(undefined4 *)(in_ECX + 0x2c));
    (**(code **)(*piVar2 + 0x10))(&local_c,4);
    (**(code **)(*piVar2 + 0x10))(in_ECX + 0x30,4);
  }
  else {
    (**(code **)(*piVar2 + 0xc))(in_ECX + 0x80,4);
    (**(code **)(*piVar2 + 0xc))(in_ECX + 0x84,4);
    (**(code **)(*piVar2 + 0xc))(in_ECX + 0x88,4);
    (**(code **)(*piVar2 + 0xc))(in_ECX + 0x8c,4);
    (**(code **)(*piVar2 + 0xc))(in_ECX + 0x90,4);
    (**(code **)(*piVar2 + 0xc))(in_ECX + 0x94,4);
  }
  local_8 = 0;
  if (*(int *)(in_ECX + 0x38) != 0) {
    do {
      cVar3 = (**(code **)(*(int *)(in_ECX + -0x10) + 0x3c))(local_8,0,&local_18,2);
      if (cVar3 == '\0') {
        return 0;
      }
      local_c = local_18;
      local_1c = FUN_0074b60c(local_8);
      local_10 = FUN_0074b61f(local_8);
      if ((((local_20 == 0xc) || (local_20 == 0xd)) || (local_20 == 0xe)) ||
         ((local_20 == 0xf || (local_20 == 0x10)))) {
        uVar6 = local_14;
        if (3 < local_10) {
          uVar6 = local_14 * local_10 >> 2;
        }
      }
      else {
        iVar5 = FUN_006ca241();
        uVar6 = iVar5 * local_10 * local_1c >> 3;
      }
      if (param_2 == '\0') {
        (**(code **)(*piVar2 + 0x10))(local_c,uVar6);
      }
      else {
        (**(code **)(*piVar2 + 0xc))();
      }
      (**(code **)(*(int *)(in_ECX + -0x10) + 0x40))(local_8);
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(in_ECX + 0x38));
  }
  return param_1._3_1_;
}


