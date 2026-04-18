// Function: FUN_00648670
// Address: 00648670


void __fastcall
FUN_00648670(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  undefined4 *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  if (param_2 != 0) {
    pbVar2 = param_1 + 0x24;
    do {
      if (param_1 !=
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (param_1,param_3);
        puVar1 = *(undefined4 **)(param_3 + 0x1c);
        *(undefined4 **)(pbVar2 + -8) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)();
        }
        puVar1 = *(undefined4 **)(param_3 + 0x20);
        *(undefined4 **)(pbVar2 + -4) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)();
        }
        *(undefined4 *)pbVar2 = *(undefined4 *)(param_3 + 0x24);
        *(undefined4 *)(pbVar2 + 4) = *(undefined4 *)(param_3 + 0x28);
        *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(param_3 + 0x2c);
        *(undefined4 *)(pbVar2 + 0xc) = *(undefined4 *)(param_3 + 0x30);
        *(undefined4 *)(pbVar2 + 0x10) = *(undefined4 *)(param_3 + 0x34);
        *(undefined4 *)(pbVar2 + 0x14) = *(undefined4 *)(param_3 + 0x38);
      }
      param_1 = param_1 + 0x3c;
      pbVar2 = pbVar2 + 0x3c;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


