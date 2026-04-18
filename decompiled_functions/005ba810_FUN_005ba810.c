// Function: FUN_005ba810
// Address: 005ba810


undefined4 __fastcall
FUN_005ba810(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char cVar1;
  
  FUN_0040fad0();
  FUN_005b9ed0();
  FUN_0062ebd0();
  cVar1 = FUN_00630030(param_1);
  if (cVar1 != '\0') {
    FUN_0040fad0();
    cVar1 = FUN_005ba4d0();
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &DAT_009abaf8,param_1);
      DAT_009ab94e = 1;
      return 1;
    }
  }
  return 0;
}


