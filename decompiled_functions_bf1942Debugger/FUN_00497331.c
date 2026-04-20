/*
 * Program: BF1942_r.exe
 * Function: FUN_00497331
 * Entry: 00497331
 * Naming: address-based
 */


void FUN_00497331(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"Mods/BF1942/LexiconAll.dat");
  uVar1 = thunk_FUN_004760bb(local_3c);
  FUN_008edc3a(*(undefined4 *)(in_ECX + 0x144),local_20,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uVar1 = thunk_FUN_004760bb(local_20);
  pcVar2 = (char *)thunk_FUN_00471ef4("/LexiconAll.dat",uVar1);
  uVar3 = std::operator+(local_3c,pcVar2);
  FUN_008edc3a(*(undefined4 *)(in_ECX + 0x144),uVar3,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined4 *)(*(int *)(in_ECX + 400) + 8) = 0;
  FUN_0077c56b();
  FUN_0077caed();
  return;
}


