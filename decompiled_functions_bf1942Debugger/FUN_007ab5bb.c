/*
 * Program: BF1942_r.exe
 * Function: FUN_007ab5bb
 * Entry: 007ab5bb
 * Naming: address-based
 */


undefined4 FUN_007ab5bb(void)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_238 [8];
  undefined4 uStack_230;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_22c;
  char *pcStack_228;
  char *pcStack_224;
  char local_204 [452];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"BFMenu\\GeneralOptions.cpp");
  pcStack_224 = (char *)0x7ab600;
  iVar2 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "defaultGeneralOptions");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_238,"Settings/GeneralOptions.con");
  thunk_FUN_0047640c(local_24);
  pcStack_224 = (char *)0x7ab662;
  cVar1 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (cVar1 != '\0') {
    pcStack_224 = (char *)0x7ab698;
    sprintf(local_204,"Profiles/%s/%s");
    pcStack_224 = "Default";
    pbStack_22c = local_24;
    pcStack_228 = "rem ** %s **\n";
    uStack_230 = 0x7ab6a7;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    thunk_FUN_00604d7c();
    FUN_007aaa01();
    FUN_007aad0b();
  }
  FUN_00604dbc();
  return 1;
}


