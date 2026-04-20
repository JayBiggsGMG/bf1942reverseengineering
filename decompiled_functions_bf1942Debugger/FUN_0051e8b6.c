/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e8b6
 * Entry: 0051e8b6
 * Naming: address-based
 */


void FUN_0051e8b6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(DAT_00c1c248 + 0x558) != '\0') {
    iVar1 = FUN_004dd55a(param_1);
    if (iVar1 != 0) {
      pcVar2 = (char *)FUN_004cf14c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pcVar2);
      (**(code **)(*in_ECX + 0x264))(local_20,param_2);
      (**(code **)(*in_ECX + 0x224))(param_1,1);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
  }
  return;
}


