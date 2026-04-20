/*
 * Program: BF1942_r.exe
 * Function: FUN_007774f5
 * Entry: 007774f5
 * Naming: address-based
 */


void FUN_007774f5(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_70 [16];
  undefined4 uStack_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  pcStack_4c = (char *)0x777507;
  FUN_00604db6();
  pcStack_4c = "ServerListFavorites.dat";
  pcStack_50 = (char *)0x777517;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_00772f4d();
  pcStack_50 = (char *)0x77751f;
  pcStack_50 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
  pcStack_54 = "Settings/Profiles";
  pbStack_5c = local_24;
  pcStack_58 = "%s/%s/%s";
  uStack_60 = 0x777533;
  FUN_00601cbf();
  pcStack_4c = (char *)0x0;
  pcStack_50 = (char *)0x1;
  pcStack_54 = (char *)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_70,local_24);
  pcStack_58 = (char *)thunk_FUN_0047640c(local_40);
  pbStack_5c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               0x777563;
  cVar1 = FUN_00605358();
  pcStack_4c = (char *)0x777574;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (cVar1 != '\0') {
    pcStack_50 = local_8;
    pcStack_54 = (char *)0x777584;
    FUN_0077622d();
    pcStack_50 = (char *)(in_ECX + 0x2f0);
    pcStack_54 = (char *)0x777592;
    FUN_007769c8();
  }
  pcStack_4c = (char *)0x77759b;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  pcStack_4c = (char *)0x7775a3;
  FUN_00604dbc();
  return;
}


