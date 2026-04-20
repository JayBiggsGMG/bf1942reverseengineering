/*
 * Program: BF1942_r.exe
 * Function: FUN_00893124
 * Entry: 00893124
 * Naming: address-based
 */


void FUN_00893124(void)

{
  int iVar1;
  uint uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  iVar1 = FUN_00619f56(local_10,&local_8);
  if (*(char *)(iVar1 + 4) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"worked");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"AIStrategic\\SAI.cpp");
    iVar1 = FUN_006018db(3,local_2c,0xeff,local_48);
    uVar2 = (**(code **)(*(int *)*in_ECX + 0xdc))();
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Insert failed for ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  return;
}


