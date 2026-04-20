/*
 * Program: BF1942_r.exe
 * Function: FUN_007286cf
 * Entry: 007286cf
 * Naming: address-based
 */


bool FUN_007286cf(int param_1)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined2 local_18;
  undefined2 local_16;
  uint local_14;
  int local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar3 = 0x5622;
  if (param_1 == 0) {
    uVar3 = 0x2b11;
  }
  else if ((param_1 != 1) && (param_1 == 2)) {
    uVar3 = 0xac44;
  }
  memset(&local_18,0,0x12);
  local_10 = uVar3 << 2;
  local_8 = 0x12;
  local_18 = 1;
  local_16 = 2;
  local_a = 0x10;
  local_c = 4;
  local_14 = uVar3;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x38))(*(int **)(in_ECX + 8),&local_18);
  if (-1 < iVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"Engine\\SfxPc\\Driver.cpp");
    iVar2 = FUN_006018db(0,local_34,99,local_50);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "PBF set to ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
  }
  return -1 < iVar1;
}


