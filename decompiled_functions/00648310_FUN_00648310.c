// Function: FUN_00648310
// Address: 00648310


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00648310(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  undefined4 *puVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  if (param_2 != param_3) {
    pbVar2 = param_1 + 0x24;
    pbVar3 = param_2 + 0x24;
    do {
      if (param_1 !=
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (param_1,param_2);
        puVar1 = *(undefined4 **)(pbVar3 + -8);
        *(undefined4 **)(pbVar2 + -8) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)();
        }
        puVar1 = *(undefined4 **)(pbVar3 + -4);
        *(undefined4 **)(pbVar2 + -4) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)();
        }
        *(undefined4 *)pbVar2 = *(undefined4 *)pbVar3;
        *(undefined4 *)(pbVar2 + 4) = *(undefined4 *)(pbVar3 + 4);
        *(undefined4 *)(pbVar2 + 8) = *(undefined4 *)(pbVar3 + 8);
        *(undefined4 *)(pbVar2 + 0xc) = *(undefined4 *)(pbVar3 + 0xc);
        *(undefined4 *)(pbVar2 + 0x10) = *(undefined4 *)(pbVar3 + 0x10);
        *(undefined4 *)(pbVar2 + 0x14) = *(undefined4 *)(pbVar3 + 0x14);
      }
      param_2 = param_2 + 0x3c;
      param_1 = param_1 + 0x3c;
      pbVar2 = pbVar2 + 0x3c;
      pbVar3 = pbVar3 + 0x3c;
    } while (param_2 != param_3);
  }
  return param_1;
}


