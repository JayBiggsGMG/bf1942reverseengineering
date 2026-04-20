/*
 * Program: BF1942_r.exe
 * Function: FUN_0077911a
 * Entry: 0077911a
 * Naming: address-based
 */


undefined4 FUN_0077911a(void)

{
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
  
  pcStack_54 = (char *)0x779131;
  FUN_00778a66();
  if (*(int *)(in_ECX + 0x2f8) == 0) {
    FUN_00778cc3();
    FUN_008e8c9b();
  }
  FUN_00775879();
  pcStack_54 = (char *)0x779166;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"gamespy");
  pcStack_54 = (char *)0x779177;
  local_5 = FUN_004be029();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  if (local_5 != '\0') {
    pcStack_54 = (char *)0x779192;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"gamespy")
    ;
    pcStack_54 = (char *)0x7791a3;
    FUN_004bdfde();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  pcStack_54 = (char *)0x7791b6;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"gamespy");
  pcStack_54 = (char *)0x7791c7;
  FUN_004be962();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  pcStack_54 = (char *)0x7791e0;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_00772f4d();
  pcStack_54 = (char *)0x7791e8;
  pcStack_54 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str(this);
  pcStack_58 = "Settings/Profiles";
  pbStack_60 = local_40;
  pcStack_5c = "%s/%s/%s";
  uStack_64 = 0x7791fc;
  FUN_00601cbf();
  FUN_0061a54e();
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    pcStack_54 = (char *)&DAT_00bfe8e8;
    pcStack_58 = (char *)0x779227;
    FUN_00617943();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_6c,local_40);
  local_5 = FUN_0077852e();
  if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
    pcStack_54 = (char *)0x779260;
    FUN_00618534();
  }
  if (local_5 == '\0') {
    FUN_00778ad7();
  }
  else {
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      pcStack_54 = (char *)&DAT_00bfe8e4;
      pcStack_58 = (char *)0x77928b;
      FUN_00617943();
    }
    pcStack_54 = (char *)0x0;
    pcStack_58 = (char *)0x1;
    pbStack_60 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 0x779297;
    pcStack_5c = (char *)(in_ECX + 0x2fc);
    FUN_007775a7();
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      pcStack_54 = (char *)0x7792b0;
      FUN_00618534();
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        pcStack_54 = (char *)&DAT_00bfe8e0;
        pcStack_58 = (char *)0x7792cd;
        FUN_00617943();
        if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
          pcStack_54 = (char *)0x7792e6;
          FUN_00618534();
        }
      }
    }
  }
  FUN_006194f3();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return 1;
}


