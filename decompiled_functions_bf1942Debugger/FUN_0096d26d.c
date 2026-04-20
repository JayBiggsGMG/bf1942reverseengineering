/*
 * Program: BF1942_r.exe
 * Function: FUN_0096d26d
 * Entry: 0096d26d
 * Naming: address-based
 */


void FUN_0096d26d(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(*(int **)(in_ECX + 8),&local_c);
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\SfxPc\\BufferData.cpp");
    local_10 = FUN_006018db(0,local_2c,0x323,local_48);
    uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(*(int **)(in_ECX + 8),&local_c);
    uVar2 = FUN_004b299a(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_64,uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_10 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  if (local_c != *(int *)(in_ECX + 0x20)) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x3c))(*(int **)(in_ECX + 8),*(int *)(in_ECX + 0x20));
  }
  local_8 = 0;
  iVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x20))(*(int **)(in_ECX + 8),&local_8);
  if (iVar1 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\SfxPc\\BufferData.cpp");
    iVar1 = FUN_006018db(0,local_48,0x328,local_2c);
    uVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x20))(*(int **)(in_ECX + 8),&local_8);
    uVar2 = FUN_004b299a(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_64,uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  if (local_8 != *(int *)(in_ECX + 0x2c)) {
    (**(code **)(**(int **)(in_ECX + 8) + 0x44))(*(int **)(in_ECX + 8),*(int *)(in_ECX + 0x2c));
  }
  return;
}


