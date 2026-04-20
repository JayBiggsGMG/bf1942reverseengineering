/*
 * Program: BF1942_r.exe
 * Function: FUN_006baf0c
 * Entry: 006baf0c
 * Naming: address-based
 */


void FUN_006baf0c(void)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int *in_ECX;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar1 = *(int *)(in_EDX + 0x14);
  FUN_006ba57b();
  local_8 = *in_ECX;
  iVar3 = iVar1 * 2;
  puVar2 = std::
           basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
           ::operator[](in_EDX,0);
  iVar3 = (**(code **)(local_8 + 0x10))(puVar2,iVar3);
  if (iVar3 != iVar1 * 2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"bytesWritten == length*sizeof(std::wstring::value_type)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\Io\\StreamUtil.cpp");
    FUN_006018db(3,local_24,100,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  return;
}


