// Function: FUN_0045a100
// Address: 0045a100


undefined1 FUN_0045a100(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [216];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4,"BF1942");
  iVar3 = FUN_00580ef0();
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8,"XPack1");
    FUN_0044c890(DAT_00971eac + 0x7d4);
    iVar3 = FUN_00580ef0();
    FUN_0044c910();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
    if (iVar3 != 0) goto LAB_0045a17b;
    bVar1 = true;
  }
  else {
LAB_0045a17b:
    bVar1 = false;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
  if (bVar1) {
    return 1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8,"BF1942");
  iVar3 = FUN_00580ef0();
  if (iVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4,"XPack2");
    FUN_0044c890(DAT_00971eac + 0x7d4);
    iVar3 = FUN_00580ef0();
    FUN_0044c910();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
    if (iVar3 == 0) {
      uVar2 = 1;
      goto LAB_0045a20b;
    }
  }
  uVar2 = 0;
LAB_0045a20b:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
  return uVar2;
}


