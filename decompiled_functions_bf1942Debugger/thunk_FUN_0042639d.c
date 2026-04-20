/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042639d
 * Entry: 0040a961
 * Naming: address-based
 */


void thunk_FUN_0042639d(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  pbVar1 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  in_ECX[0x1c] = param_1[0x1c];
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  in_ECX[0x50] = param_1[0x50];
  *(undefined4 *)(in_ECX + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(in_ECX + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX + 100,param_1 + 100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX + 0x80,param_1 + 0x80);
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  in_ECX[0xa0] = param_1[0xa0];
  *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(in_ECX + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  in_ECX[0xb4] = param_1[0xb4];
  in_ECX[0xb5] = param_1[0xb5];
  in_ECX[0xb6] = param_1[0xb6];
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  this = in_ECX + 200;
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  pbVar2 = param_1 + (200 - (int)this);
  param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0xa;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (this,this + (int)pbVar2);
    this = this + 0x1c;
    param_1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              ((int)param_1 + -1);
  } while (param_1 !=
           (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0);
  *(undefined4 *)(in_ECX + 0x1e0) = *(undefined4 *)(pbVar1 + 0x1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX + 0x1e4,pbVar1 + 0x1e4);
  *(undefined4 *)(in_ECX + 0x200) = *(undefined4 *)(pbVar1 + 0x200);
  in_ECX[0x204] = pbVar1[0x204];
  in_ECX[0x205] = pbVar1[0x205];
  in_ECX[0x206] = pbVar1[0x206];
  *(undefined4 *)(in_ECX + 0x208) = *(undefined4 *)(pbVar1 + 0x208);
  *(undefined4 *)(in_ECX + 0x20c) = *(undefined4 *)(pbVar1 + 0x20c);
  thunk_FUN_00426355(pbVar1 + 0x210);
  in_ECX[0x21c] = pbVar1[0x21c];
  in_ECX[0x21d] = pbVar1[0x21d];
  in_ECX[0x21e] = pbVar1[0x21e];
  *(undefined4 *)(in_ECX + 0x220) = *(undefined4 *)(pbVar1 + 0x220);
  *(undefined4 *)(in_ECX + 0x224) = *(undefined4 *)(pbVar1 + 0x224);
  *(undefined4 *)(in_ECX + 0x228) = *(undefined4 *)(pbVar1 + 0x228);
  *(undefined4 *)(in_ECX + 0x22c) = *(undefined4 *)(pbVar1 + 0x22c);
  return;
}


