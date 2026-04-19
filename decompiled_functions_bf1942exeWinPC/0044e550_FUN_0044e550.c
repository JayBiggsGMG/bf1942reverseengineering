// Function: FUN_0044e550
// Address: 0044e550


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_0044e550(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  pbVar1 = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1,param_2);
  param_1[0x1c] = pbVar1[0x1c];
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(pbVar1 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(pbVar1 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(pbVar1 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(pbVar1 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(pbVar1 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(pbVar1 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(pbVar1 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(pbVar1 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(pbVar1 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(pbVar1 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(pbVar1 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(pbVar1 + 0x4c);
  param_1[0x50] = pbVar1[0x50];
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(pbVar1 + 0x54);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(pbVar1 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(pbVar1 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(pbVar1 + 0x60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1 + 100,pbVar1 + 100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1 + 0x80,pbVar1 + 0x80);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(pbVar1 + 0x9c);
  param_1[0xa0] = pbVar1[0xa0];
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(pbVar1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(pbVar1 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(pbVar1 + 0xac);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(pbVar1 + 0xb0);
  param_1[0xb4] = pbVar1[0xb4];
  param_1[0xb5] = pbVar1[0xb5];
  param_1[0xb6] = pbVar1[0xb6];
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(pbVar1 + 0xb8);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(pbVar1 + 0xbc);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(pbVar1 + 0xc0);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(pbVar1 + 0xc4);
  pbVar2 = param_1 + 200;
  param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xa;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (pbVar2,pbVar2 + ((int)pbVar1 - (int)param_1));
    pbVar2 = pbVar2 + 0x1c;
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              ((int)param_2 + -1);
  } while (param_2 !=
           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0);
  *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(pbVar1 + 0x1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_1 + 0x1e4,pbVar1 + 0x1e4);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(pbVar1 + 0x200);
  param_1[0x204] = pbVar1[0x204];
  param_1[0x205] = pbVar1[0x205];
  param_1[0x206] = pbVar1[0x206];
  *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(pbVar1 + 0x208);
  pbVar2 = pbVar1 + 0x210;
  *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(pbVar1 + 0x20c);
  if (param_1 + 0x210 != pbVar2) {
    FUN_0040ace0(&param_2,**(undefined4 **)(param_1 + 0x214),*(undefined4 **)(param_1 + 0x214));
    param_1[0x210] = *pbVar2;
    FUN_0040ac50(pbVar2);
  }
  param_1[0x21c] = pbVar1[0x21c];
  param_1[0x21d] = pbVar1[0x21d];
  param_1[0x21e] = pbVar1[0x21e];
  *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(pbVar1 + 0x220);
  *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(pbVar1 + 0x224);
  *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(pbVar1 + 0x228);
  *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(pbVar1 + 0x22c);
  return param_1;
}


