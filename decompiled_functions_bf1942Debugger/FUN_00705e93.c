/*
 * Program: BF1942_r.exe
 * Function: FUN_00705e93
 * Entry: 00705e93
 * Naming: address-based
 */


void FUN_00705e93(void)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_EDX + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_EDX + 8) - *(int *)(in_EDX + 4) >> 1;
  }
  FUN_006ba7a0();
  iVar1 = (**(code **)(*in_ECX + 0x10))(*(undefined4 *)(in_EDX + 4),iVar2 * 2);
  if (iVar1 != iVar2 * 2) {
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


