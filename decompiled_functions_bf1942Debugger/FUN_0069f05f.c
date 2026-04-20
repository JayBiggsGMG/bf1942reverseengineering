/*
 * Program: BF1942_r.exe
 * Function: FUN_0069f05f
 * Entry: 0069f05f
 * Naming: address-based
 */


uint FUN_0069f05f(int param_1)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = 0;
  if (*(uint *)(in_ECX + 0x2c) != 0) {
    iVar2 = *(int *)(in_ECX + 0x30);
    do {
      if (iVar2 == param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x20;
    } while (uVar1 < *(uint *)(in_ECX + 0x2c));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\GeomBase\\Bsp.cpp");
  iVar2 = FUN_006018db(4,local_3c,0xb8,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),"notfound");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 0;
}


