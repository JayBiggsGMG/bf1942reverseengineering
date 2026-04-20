/*
 * Program: BF1942_r.exe
 * Function: FUN_00788289
 * Entry: 00788289
 * Naming: address-based
 */


undefined4 FUN_00788289(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_234 [8];
  undefined4 uStack_22c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_228;
  char *pcStack_224;
  char *pcStack_220;
  char local_204 [452];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"BFMenu\\VideoOptions.cpp");
  pcStack_220 = (char *)0x7882cd;
  iVar1 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "defaultVideoOptions");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_234,"Settings/Video.con");
  thunk_FUN_0047640c(local_24);
  pcStack_220 = (char *)0x78832f;
  FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  pcStack_220 = (char *)0x788355;
  sprintf(local_204,"Profiles/%s/%s");
  pcStack_220 = "Default";
  pbStack_228 = local_24;
  pcStack_224 = "rem ** %s **\n";
  uStack_22c = 0x788364;
  FUN_00601cbf();
  FUN_00605306();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  FUN_00601cbf();
  FUN_00605306();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  thunk_FUN_00604d7c();
  FUN_00786946();
  FUN_007872d5();
  FUN_0078787d();
  FUN_00604dbc();
  return 1;
}


