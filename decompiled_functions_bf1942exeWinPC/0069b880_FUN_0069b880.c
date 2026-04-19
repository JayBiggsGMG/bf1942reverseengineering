// Function: FUN_0069b880
// Address: 0069b880


int __fastcall
FUN_0069b880(undefined4 param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = thunk_FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_3);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_2);
    iVar1 = FUN_007e9e20(pcVar3,pcVar2);
    if (iVar1 != 0) {
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(param_4);
      thunk_FUN_007ebab0(iVar1,pcVar2);
      return iVar1;
    }
  }
  FUN_0069b7b0();
  return 0;
}


