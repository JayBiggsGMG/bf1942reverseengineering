// Function: FUN_00620ef0
// Address: 00620ef0


undefined4 *
FUN_00620ef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0045baf0(0x38);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
    *puVar1 = param_1;
    puVar1[2] = param_3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar1 + 3),param_4);
    FUN_00620e80(param_4 + 0x1c);
    *(undefined1 *)(puVar1 + 0xd) = param_5;
    *(undefined1 *)((int)puVar1 + 0x35) = 0;
  }
  return puVar1;
}


