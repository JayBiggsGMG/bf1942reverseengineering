/*
 * Program: BF1942_r.exe
 * Function: FUN_004e6edc
 * Entry: 004e6edc
 * Naming: address-based
 */


undefined4 FUN_004e6edc(undefined1 param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined **local_24 [2];
  undefined4 local_1c;
  undefined1 local_18;
  int local_f;
  undefined4 local_b;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    uVar2 = 0;
  }
  else {
    local_1c = 0;
    local_b = 0;
    local_24[0] = &PTR_LAB_00b35a10;
    local_18 = param_1;
    local_f = 3;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"BFMultiPlayer\\GameClient.cpp");
    iVar1 = FUN_006018db(1,local_5c,0xc38,local_40);
    iVar3 = local_f;
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "klas har en kamel: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    uVar2 = FUN_0051ac35(local_24);
  }
  return uVar2;
}


