// Function: FUN_00801480
// Address: 00801480


undefined4 __thiscall
FUN_00801480(int param_1,undefined4 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char *_Str;
  int iVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = param_2;
  _Str = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                   (param_3);
  iVar1 = atoi(_Str);
  *(int *)(*(int *)(param_1 + 0xc) + 8) = iVar1;
  return 1;
}


