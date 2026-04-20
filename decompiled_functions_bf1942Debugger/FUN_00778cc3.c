/*
 * Program: BF1942_r.exe
 * Function: FUN_00778cc3
 * Entry: 00778cc3
 * Naming: address-based
 */


undefined4 FUN_00778cc3(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [8];
  undefined4 uStack_64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_60;
  char *pcStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [31];
  char local_5;
  
  pcStack_54 = (char *)0x778cda;
  FUN_00778a66();
  FUN_008e8c9b();
  pcStack_54 = (char *)0x778cf1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"gamespy");
  pcStack_54 = (char *)0x778d02;
  local_5 = FUN_004be029();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (local_5 != '\0') {
    pcStack_54 = (char *)0x778d1e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"gamespy")
    ;
    pcStack_54 = (char *)0x778d2f;
    FUN_004bdfde();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  pcStack_54 = (char *)0x778d42;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"gamespy");
  pcStack_54 = (char *)0x778d53;
  FUN_004be962();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  pcStack_54 = (char *)0x778d6c;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_00772f4d();
  pcStack_54 = (char *)0x778d74;
  pcStack_54 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
  pcStack_58 = "Settings/Profiles";
  pbStack_60 = local_40;
  pcStack_5c = "%s/%s/%s";
  uStack_64 = 0x778d88;
  FUN_00601cbf();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c,local_40);
  cVar1 = FUN_0077852e();
  if (cVar1 != '\0') {
    pcStack_54 = (char *)0x0;
    pcStack_58 = (char *)0x1;
    pbStack_60 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x778db4;
    pcStack_5c = (char *)(in_ECX + 0x2f0);
    FUN_007775a7();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return 1;
}


