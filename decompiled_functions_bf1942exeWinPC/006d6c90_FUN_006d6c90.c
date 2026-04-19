// Function: FUN_006d6c90
// Address: 006d6c90


undefined4 * __thiscall
FUN_006d6c90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  *param_1 = &PTR_FUN_00923e8c;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xe));
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (param_1 + 0x2c);
  iVar2 = 10;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    this = this + 0x1c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  iVar2 = FUN_0045baf0(0x10);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_006ee6b0();
  }
  param_1[5] = uVar1;
  iVar2 = FUN_0045baf0(0x28);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_006ea6f0();
  }
  param_1[6] = uVar1;
  iVar2 = FUN_0045baf0(0x34);
  if (iVar2 != 0) {
    uVar1 = FUN_006ea990();
    param_1[7] = uVar1;
    return param_1;
  }
  param_1[7] = 0;
  return param_1;
}


