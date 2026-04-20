/*
 * Program: BF1942_r.exe
 * Function: FUN_00692572
 * Entry: 00692572
 * Naming: address-based
 */


undefined1 FUN_00692572(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int in_ECX;
  char local_120 [256];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::reserve
            (local_20,0x400);
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_008feafd(param_1,local_120,0x100);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_20,local_120);
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_008feafd(param_1,local_120,0x100);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_20,local_120);
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    FUN_008feafd(param_1,local_120,0x100);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              (local_20,local_120);
  }
  iVar1 = *param_1;
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  uVar4 = (**(code **)(iVar1 + 0x8c))(pcVar3);
  *(undefined4 *)(in_ECX + 8) = uVar4;
  uVar2 = FUN_008ffc1d(param_1,param_2,param_3,param_4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar2;
}


