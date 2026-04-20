/*
 * Program: BF1942_r.exe
 * Function: FUN_0071f535
 * Entry: 0071f535
 * Naming: address-based
 */


void FUN_0071f535(void)

{
  undefined4 uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *in_ECX;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  *in_ECX = &PTR_LAB_00b842c8;
  uVar1 = DAT_00c7523c;
  iVar2 = FUN_006316ba();
  local_8 = (uint)(0 < iVar2);
  if (local_8 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\FxVisual\\NewRendFont.cpp");
    iVar2 = FUN_006018db(0,local_24,0x32,local_40);
    uVar3 = local_8;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Font releaseCnt ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    FUN_006316d7(uVar1);
  }
  if ((int *)in_ECX[0x30c] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x30c] + 4))();
  }
  return;
}


