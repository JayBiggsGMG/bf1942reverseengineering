/*
 * Program: BF1942_r.exe
 * Function: FUN_00492418
 * Entry: 00492418
 * Naming: address-based
 */


undefined4 FUN_00492418(void)

{
  int iVar1;
  char *in_ECX;
  char *_Str2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"XPack1");
  iVar1 = FUN_00601cf4();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (iVar1 == 0) {
    _Str2 = "D057AA08-8CBF-42E3-9EAB-23B8FED1C279";
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"XPack2");
    iVar1 = FUN_00601cf4();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (iVar1 != 0) {
      return 0;
    }
    _Str2 = "B73B4A99-4173-4747-BBEC-0F05E966F9D2";
  }
  iVar1 = strcmp(in_ECX,_Str2);
  if (iVar1 != 0) {
    return 0;
  }
  return 1;
}


