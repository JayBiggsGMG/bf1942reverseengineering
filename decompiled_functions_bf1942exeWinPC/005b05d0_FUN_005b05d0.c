// Function: FUN_005b05d0
// Address: 005b05d0


int * __thiscall
FUN_005b05d0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  if (param_2 == param_3) {
    *param_1 = (int)param_4;
    return param_1;
  }
  do {
    pbVar1 = param_3 + -0x98;
    this = param_4 + -0x98;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,pbVar1);
    *(undefined4 *)(param_4 + -0x7c) = *(undefined4 *)(param_3 + -0x7c);
    *(undefined4 *)(param_4 + -0x78) = *(undefined4 *)(param_3 + -0x78);
    *(undefined4 *)(param_4 + -0x74) = *(undefined4 *)(param_3 + -0x74);
    *(undefined4 *)(param_4 + -0x70) = *(undefined4 *)(param_3 + -0x70);
    *(undefined4 *)(param_4 + -0x6c) = *(undefined4 *)(param_3 + -0x6c);
    *(undefined4 *)(param_4 + -0x68) = *(undefined4 *)(param_3 + -0x68);
    *(undefined4 *)(param_4 + -100) = *(undefined4 *)(param_3 + -100);
    *(undefined4 *)(param_4 + -0x60) = *(undefined4 *)(param_3 + -0x60);
    *(undefined4 *)(param_4 + -0x5c) = *(undefined4 *)(param_3 + -0x5c);
    *(undefined4 *)(param_4 + -0x58) = *(undefined4 *)(param_3 + -0x58);
    *(undefined4 *)(param_4 + -0x54) = *(undefined4 *)(param_3 + -0x54);
    *(undefined4 *)(param_4 + -0x50) = *(undefined4 *)(param_3 + -0x50);
    *(undefined4 *)(param_4 + -0x4c) = *(undefined4 *)(param_3 + -0x4c);
    *(undefined4 *)(param_4 + -0x48) = *(undefined4 *)(param_3 + -0x48);
    FUN_005af8c0(param_3 + -0x44);
    FUN_005afe90(param_3 + -0x34);
    FUN_005afe90(param_3 + -0x24);
    FUN_005b8c40(param_3 + -0x14);
    *(undefined4 *)(param_4 + -4) = *(undefined4 *)(param_3 + -4);
    param_3 = pbVar1;
    param_4 = this;
  } while (pbVar1 != param_2);
  *param_1 = (int)this;
  return param_1;
}


