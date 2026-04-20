/*
 * Program: BF1942_r.exe
 * Function: FUN_00691e69
 * Entry: 00691e69
 * Naming: address-based
 */


void FUN_00691e69(uint param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined1 *)(in_ECX + 0x10) = param_3;
  iVar1 = (param_1 & 0xfffffffc) + (uint)((param_1 & 3) != 0) * 4;
  *(int *)(in_ECX + 0xc) = param_2;
  param_2 = param_2 / iVar1;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(int *)(in_ECX + 8) = iVar1;
  *(int *)(in_ECX + 0x28) = param_2;
  if (param_2 < 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"mMaxNumAllocs > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\Core\\MemoryPool.cpp");
    iVar1 = FUN_006018db(3,local_3c,0x51,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "allocChunkSize < allocMaxSize");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  DAT_00c6aeb4 = DAT_00c6aeb4 + *(int *)(in_ECX + 8) * *(int *)(in_ECX + 0x28);
  return;
}


