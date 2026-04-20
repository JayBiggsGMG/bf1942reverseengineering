/*
 * Program: BF1942_r.exe
 * Function: FUN_0061db81
 * Entry: 0061db81
 * Naming: address-based
 */


uint FUN_0061db81(void)

{
  undefined4 *puVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 *local_8;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x18);
  local_8 = (undefined4 *)*puVar1;
  uVar4 = 0xffffffff;
  while (local_8 != puVar1) {
    if ((int)uVar4 < (int)(uint)*(ushort *)(local_8 + 3)) {
      uVar4 = (uint)*(ushort *)(local_8 + 3);
    }
    FUN_004daebd();
  }
  iVar2 = 0x200;
  if (0x1ff < (int)(uVar4 + 1)) {
    iVar2 = uVar4 + 1;
  }
  *(short *)(in_ECX + 0x10) = (short)iVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\IoNetwork\\NetworkManager.cpp");
  iVar2 = FUN_006018db(2,local_24,0x173,local_40);
  uVar3 = (uint)*(ushort *)(in_ECX + 0x10);
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                         "Regressed NetworkManager currentId ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return uVar4;
}


