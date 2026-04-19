// Function: FUN_00632a30
// Address: 00632a30


undefined4 * __thiscall
FUN_00632a30(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return param_1;
  }
  do {
    iVar1 = param_3 + -0x30;
    puVar2 = param_4 + -0xc;
    *puVar2 = *(undefined4 *)(param_3 + -0x30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_4 + -0xb),
               (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_3 + -0x2c));
    param_4[-4] = *(undefined4 *)(param_3 + -0x10);
    param_4[-2] = *(undefined4 *)(param_3 + -8);
    param_4[-1] = *(undefined4 *)(param_3 + -4);
    param_3 = iVar1;
    param_4 = puVar2;
  } while (iVar1 != param_2);
  *param_1 = puVar2;
  return param_1;
}


