/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491dd9
 * Entry: 00407649
 * Naming: address-based
 */


void thunk_FUN_00491dd9(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  pcVar3 = "XPack1";
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           thunk_FUN_0046fbdc(abStack_20);
  bVar1 = std::operator==(pbVar2,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  if (bVar1) {
    pcVar3 = "bfield1942rtr";
  }
  else {
    pcVar3 = "XPack2";
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_0046fbdc(abStack_20);
    bVar1 = std::operator==(pbVar2,pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
    if (!bVar1) {
      return;
    }
    pcVar3 = "bfield1942sw";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_ECX,pcVar3);
  return;
}


