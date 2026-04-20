/*
 * Program: BF1942_r.exe
 * Function: FUN_006bad60
 * Entry: 006bad60
 * Naming: address-based
 */


void FUN_006bad60(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar1 = *(int *)(in_EDX + 0x14);
  FUN_006ba57b();
  local_8 = *in_ECX;
  iVar3 = iVar1;
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[](in_EDX,0);
  iVar3 = (**(code **)(local_8 + 0x10))(pcVar2,iVar3);
  if (iVar3 != iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"bytesWritten == length");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\Io\\StreamUtil.cpp");
    FUN_006018db(3,local_24,0x49,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  return;
}


