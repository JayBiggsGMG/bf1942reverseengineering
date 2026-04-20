/*
 * Program: BF1942_r.exe
 * Function: FUN_005bfc29
 * Entry: 005bfc29
 * Naming: address-based
 */


void FUN_005bfc29(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *in_ECX;
  uint uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  while( true ) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"WorldObjTemplBF\\PlayerControlObject.cpp");
    uVar2 = in_ECX[0x12];
    iVar1 = FUN_006018db(2,local_3c,0x1a8,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "TBM: object Id ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (in_ECX[0x15] != 0) {
      FUN_005bfc29();
    }
    iVar1 = (**(code **)(*in_ECX + 0x78))();
    if (iVar1 == 0) break;
    in_ECX = (int *)(**(code **)(*in_ECX + 0x78))();
  }
  return;
}


