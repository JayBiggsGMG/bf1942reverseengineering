// Function: FUN_007356b0
// Address: 007356b0


undefined4 * __thiscall
FUN_007356b0(undefined4 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0045baf0(0x5e4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0078c6c0();
  }
  *param_1 = uVar2;
  param_1[1] = 0x3f000000;
  param_1[6] = 0;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x4e6e6b28;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_00735490(&param_2,&param_2);
  FUN_00735490(&param_2,&param_2);
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x67),param_2);
  FUN_007352c0();
  FUN_004afba0(0,0);
  return param_1;
}


