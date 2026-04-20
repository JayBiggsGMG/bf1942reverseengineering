/*
 * Program: BF1942_r.exe
 * Function: FUN_008a65f9
 * Entry: 008a65f9
 * Naming: address-based
 */


void FUN_008a65f9(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = param_6;
  *(undefined1 *)(in_ECX + 1) = param_9;
  FUN_008db2c8();
  FUN_0089f0d0();
  in_ECX[0x33] = &PTR_LAB_00baf1b0;
  FUN_008a5292();
  FUN_008cb88d(param_1,param_2,param_3,param_4,param_5,param_10,param_11,DAT_00d34b88,DAT_00d34b80);
  in_ECX[0x46] = param_7;
  in_ECX[0x47] = param_8;
  if (param_2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"terrain")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIPathfinding.cpp");
    FUN_006018db(3,local_3c,0x107,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


