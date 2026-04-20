/*
 * Program: BF1942_r.exe
 * Function: FUN_006eb7e1
 * Entry: 006eb7e1
 * Naming: address-based
 */


void FUN_006eb7e1(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_006e9a77();
  FUN_006ba7a0();
  iVar2 = (**(code **)(*in_ECX + 0x10))(*(undefined4 *)(in_EDX + 4),iVar1 * 0xc);
  if (iVar2 != iVar1 * 0xc) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"bytesWritten == size*sizeof(T)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,".\\Engine/Io/StreamUtil.h");
    FUN_006018db(3,local_3c,0xb2,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


