/*
 * Program: BF1942_r.exe
 * Function: FUN_004bf1a4
 * Entry: 004bf1a4
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_004bf1a4(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,undefined4 param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_64 [16];
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined1 local_44 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  puStack_50 = (undefined4 *)0x4bf1b3;
  iVar1 = FUN_004bedc6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_64,param_4);
  FUN_004befbf(local_44,param_3);
  puStack_50 = (undefined4 *)0x4bf1db;
  FUN_004bee54();
  puStack_50 = &param_2;
  uStack_54 = 0x4bf1ea;
  FUN_004bf000();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (param_2 == *(int *)(iVar1 + 4)) {
    puStack_50 = (undefined4 *)0x4bf21e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  }
  else {
    puStack_50 = (undefined4 *)0x4bf211;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(param_2 + 0x2c));
  }
  return param_1;
}


