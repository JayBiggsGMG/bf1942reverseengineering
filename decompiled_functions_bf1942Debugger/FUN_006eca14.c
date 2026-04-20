/*
 * Program: BF1942_r.exe
 * Function: FUN_006eca14
 * Entry: 006eca14
 * Naming: address-based
 */


undefined1 FUN_006eca14(int param_1)

{
  int in_ECX;
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_70 [6];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_006e9688(local_20,param_1);
  FUN_006eb598(&param_1,local_20);
  if (param_1 == *(int *)(in_ECX + 0x50)) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x28);
    puVar4 = local_70;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_006ebb8a(&param_1,param_1);
    *(undefined1 *)(in_ECX + 0x6c) = 1;
    iVar1 = FUN_006ebabb(local_20);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_58,"testFile != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\IoFile\\FlatArchive.cpp");
      FUN_006018db(3,local_3c,0x13e,local_58);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    }
    FUN_006ec89a(local_70);
    FUN_006eba16();
    uVar2 = 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar2;
}


