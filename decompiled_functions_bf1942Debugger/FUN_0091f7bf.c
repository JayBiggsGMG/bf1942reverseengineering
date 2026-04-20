/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f7bf
 * Entry: 0091f7bf
 * Naming: address-based
 */


undefined4
FUN_0091f7bf(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)&DAT_00d3b240,0);
  if (uVar1 == *(uint *)npos_exref) {
    FUN_009156ce(param_1,param_2,param_3,param_4);
    FUN_00912a31();
    if (param_4 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      return 0;
    }
    FUN_0091f540(&param_4);
    iVar2 = thunk_FUN_00494e6c(0xc);
    if (iVar2 == 0) {
      param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    }
    else {
      param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_009156c1();
    }
    FUN_0091f58b(&param_1);
    iVar2 = thunk_FUN_00494e6c(0x50);
    if (iVar2 == 0) {
      param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    }
    else {
      param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_00920ac6();
    }
    FUN_0091f5d6(&param_1);
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              ((uint)param_1 & 0xffffff);
    thunk_FUN_004b285e((int)&param_1 + 3);
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              ((uint)param_1 & 0xffffff);
    thunk_FUN_004b285e((int)&param_1 + 3);
    iVar2 = thunk_FUN_00494e6c(0x28);
    if (iVar2 == 0) {
      param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    }
    else {
      param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                FUN_00920c29();
    }
    FUN_0091f621(&param_1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  else {
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    FUN_0091f540(&param_1);
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    FUN_0091f58b(&param_1);
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    FUN_0091f5d6(&param_1);
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              ((uint)param_1 & 0xffffff);
    thunk_FUN_004b285e((int)&param_1 + 3);
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              ((uint)param_1 & 0xffffff);
    thunk_FUN_004b285e((int)&param_1 + 3);
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
    FUN_0091f621(&param_1);
  }
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return 1;
}


