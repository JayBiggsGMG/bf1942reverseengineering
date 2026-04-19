// Function: FUN_00403d50
// Address: 00403d50


undefined4 *
FUN_00403d50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0045baf0(0x4c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar1 + 4),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_4 + 1));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar1 + 0xb),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_4 + 8));
    *(undefined1 *)(puVar1 + 0x12) = param_5;
    *(undefined1 *)((int)puVar1 + 0x49) = 0;
  }
  return puVar1;
}


