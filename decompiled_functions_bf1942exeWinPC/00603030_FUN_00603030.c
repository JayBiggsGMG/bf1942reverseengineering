// Function: FUN_00603030
// Address: 00603030


undefined4 *
FUN_00603030(undefined4 param_1,undefined4 param_2,undefined4 param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0045baf0(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
    *puVar1 = param_1;
    puVar1[2] = param_3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (puVar1 + 3),param_4);
    puVar1[10] = *(undefined4 *)(param_4 + 0x1c);
    *(undefined1 *)(puVar1 + 0xb) = param_5;
    *(undefined1 *)((int)puVar1 + 0x2d) = 0;
  }
  return puVar1;
}


