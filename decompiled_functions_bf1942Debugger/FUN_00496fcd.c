/*
 * Program: BF1942_r.exe
 * Function: FUN_00496fcd
 * Entry: 00496fcd
 * Naming: address-based
 */


void FUN_00496fcd(uint param_1)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(byte *)(*(int *)(in_ECX + 0x144) + 0x4a8) = ~(byte)param_1 & 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x144) + 0x4ac) = 1;
  FUN_008ff631("Battlefield",0);
  thunk_FUN_00495659();
  *(undefined4 *)(*(int *)(in_ECX + 0x144) + 0x4ac) = 0;
  *(undefined1 *)(*(int *)(in_ECX + 0x144) + 0x4a8) = 0;
  *(undefined4 *)(*(int *)(in_ECX + 0x144) + 0x4ac) = 2;
  FUN_008ff631("InGame",0);
  thunk_FUN_004956b1();
  *(undefined4 *)(*(int *)(in_ECX + 0x144) + 0x4ac) = 4;
  FUN_008ff631("LoadMenu",0);
  *(uint *)(in_ECX + 0x850) = param_1;
  if ((param_1 & 1) == 0) {
    *(undefined4 *)(in_ECX + 0x100) = 3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMainNewRend\\BFMenu.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x51c,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Using menu MCLoad");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    this = local_20;
  }
  else {
    *(undefined4 *)(in_ECX + 0x100) = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"BFMainNewRend\\BFMenu.cpp");
    iVar1 = FUN_006018db(0,local_20,0x521,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Using menu MCmenu");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    this = local_3c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  return;
}


