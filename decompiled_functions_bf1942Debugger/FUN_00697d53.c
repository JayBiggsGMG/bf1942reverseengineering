/*
 * Program: BF1942_r.exe
 * Function: FUN_00697d53
 * Entry: 00697d53
 * Naming: address-based
 */


void FUN_00697d53(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  undefined4 in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  (&DAT_00c6b215)[in_ECX] = 0;
  FUN_00695f97();
  uVar1 = in_ECX + 0x45;
  if (0x7f < uVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"state < NumStates");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    iVar2 = FUN_006018db(3,local_3c,0x5dc,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Setting invalid state ");
    FUN_0069ea0b();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (*(char *)(DAT_00c6b25c + uVar1) == '\0') {
    *(uint *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = uVar1;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + uVar1) = 1;
  }
  *(undefined4 *)(DAT_00c6b25c + 0x704 + in_ECX * 4) = in_EDX;
  return;
}


