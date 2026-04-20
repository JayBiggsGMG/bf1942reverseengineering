/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6636
 * Entry: 007f6636
 * Naming: address-based
 */


undefined4 FUN_007f6636(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *in_ECX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  local_8 = iVar1;
  if (iVar1 < 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"numBots > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AI\\AIRadio.cpp");
    iVar2 = FUN_006018db(3,local_24,0x8a,local_40);
    iVar3 = iVar1;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Number max of bots is ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = 0;
      iVar1 = 0;
      do {
        *(undefined1 *)(iVar1 + *in_ECX) = 0;
        *(undefined4 *)(iVar2 + *(int *)(in_ECX[1] + iVar3 * 4)) = 0;
        iVar1 = iVar1 + 0xc;
        iVar2 = iVar2 + 4;
      } while (iVar1 < 0x2d0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8);
  }
  return 1;
}


