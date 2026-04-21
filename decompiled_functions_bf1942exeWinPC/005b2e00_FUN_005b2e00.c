// Function: FUN_005b2e00
// Address: 005b2e00


void __thiscall
FUN_005b2e00(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  if (param_2 != param_3) {
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,param_1);
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
      *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x50);
      FUN_005af8c0(param_1 + 0x54);
      FUN_005afe90(param_1 + 100);
      FUN_005afe90(param_1 + 0x74);
      FUN_005b8c40(param_1 + 0x84);
      *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_1 + 0x94);
      param_2 = param_2 + 0x98;
    } while (param_2 != param_3);
  }
  return;
}


