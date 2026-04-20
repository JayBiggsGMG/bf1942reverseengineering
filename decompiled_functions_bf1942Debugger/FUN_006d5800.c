/*
 * Program: BF1942_r.exe
 * Function: FUN_006d5800
 * Entry: 006d5800
 * Naming: address-based
 */


void FUN_006d5800(void)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = 0;
  FUN_006bac28();
  FUN_006d534f(local_8);
  iVar1 = (**(code **)(*in_ECX + 0xc))(*(undefined4 *)(in_EDX + 4),local_8 << 3);
  if (iVar1 != local_8 << 3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"bytesRead == size*sizeof(T)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,".\\Engine/Io/StreamUtil.h");
    FUN_006018db(3,local_24,0xbf,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  return;
}


