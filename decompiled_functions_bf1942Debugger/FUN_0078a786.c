/*
 * Program: BF1942_r.exe
 * Function: FUN_0078a786
 * Entry: 0078a786
 * Naming: address-based
 */


void FUN_0078a786(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"BFMenu\\SoundOptions.cpp");
  iVar1 = FUN_006018db(0,local_20,0x15e,local_3c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "applySoundOptions");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  if (*(char *)(in_ECX + 8) != '\0') {
    FUN_00910ac8(0);
  }
  if ((*(byte *)(in_ECX + 0x54) & 0x10) != 0) {
    FUN_009104e7();
  }
  if ((*(byte *)(in_ECX + 0x54) & 0x20) != 0) {
    FUN_009104e7();
    *(undefined4 *)(in_ECX + 0x54) = 1;
  }
  if (*(char *)(in_ECX + 8) == '\0') {
    FUN_00910ac8((float)*(int *)(in_ECX + 0x14) * 0.01);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  iVar1 = *(int *)(in_ECX + 0x20);
  if (iVar1 == 1) {
    pcVar3 = "LOW";
  }
  else if (iVar1 == 2) {
    pcVar3 = "MEDIUM";
  }
  else if (iVar1 == 3) {
    pcVar3 = "HIGH";
  }
  else {
    pcVar3 = "MEDIUM";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_58,pcVar3);
  FUN_0090cef5();
  iVar1 = (**(code **)(*DAT_00c6aea0 + 0x1c))();
  *(int *)(in_ECX + 0x30) = iVar1;
  if (iVar1 < 2) {
    *(undefined1 *)(in_ECX + 0x34) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0x34) = 1;
  }
  *(int *)(in_ECX + 0x30) = iVar1 + -1;
  if ((*(char *)(in_ECX + 0x35) == '\0') || (*(char *)(in_ECX + 0x34) == '\0')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\SoundOptions.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x195,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "playInSoftware");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    FUN_00911a5a();
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\SoundOptions.cpp");
    iVar2 = FUN_006018db(0,local_3c,399,local_20);
    iVar1 = *(int *)(in_ECX + 0x30);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "playInHardware: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    FUN_009119ff();
    FUN_009104e7();
  }
  FUN_0077c56b();
  FUN_0077caed();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  return;
}


