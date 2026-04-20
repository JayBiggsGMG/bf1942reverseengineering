/*
 * Program: BF1942_r.exe
 * Function: FUN_004d99bc
 * Entry: 004d99bc
 * Naming: address-based
 */


void FUN_004d99bc(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"BF1942_r.exe");
  FUN_0064d2ee(0,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"Mods/BF1942/Archives/objects.rfa");
  FUN_0064d2ee(0,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uVar3 = 0;
  uVar2 = 0;
  pcVar1 = (char *)thunk_FUN_00471ef4("/Archives/objects.rfa",0,0);
  std::operator+(local_20,pcVar1);
  FUN_0064d2ee(uVar2,uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


