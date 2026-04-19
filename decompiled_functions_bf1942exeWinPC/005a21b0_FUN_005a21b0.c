// Function: FUN_005a21b0
// Address: 005a21b0


int __fastcall FUN_005a21b0(int param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_0044b9c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_0044b9c0((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  iVar1 = FUN_0045baf0(0x24);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x2c));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x48));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 100));
  FUN_0059d350();
  return param_1;
}


