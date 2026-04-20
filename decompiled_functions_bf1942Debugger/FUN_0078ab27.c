/*
 * Program: BF1942_r.exe
 * Function: FUN_0078ab27
 * Entry: 0078ab27
 * Naming: address-based
 */


undefined4 FUN_0078ab27(void)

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
            (local_40,"BFMenu\\SoundOptions.cpp");
  pcStack_224 = (char *)0x78ab6c;
  iVar2 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "defaultSoundOptions");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  FUN_00604db6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_238,"Settings/Sound.con");
  thunk_FUN_0047640c(local_24);
  pcStack_224 = (char *)0x78abce;
  cVar1 = FUN_00605358();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (cVar1 != '\0') {
    pcStack_224 = (char *)0x78ac04;
    sprintf(local_204,"Profiles/%s/%s");
    pcStack_224 = "Default";
    pbStack_22c = local_24;
    pcStack_228 = "rem ** %s **\n";
    uStack_230 = 0x78ac13;
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    FUN_00601cbf();
    FUN_00605306();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    thunk_FUN_00604d7c();
    FUN_00789fac();
    FUN_0078a144();
  }
  FUN_00604dbc();
  return 1;
}


