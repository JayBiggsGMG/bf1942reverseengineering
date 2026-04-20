/*
 * Program: BF1942_r.exe
 * Function: FUN_00895b93
 * Entry: 00895b93
 * Naming: address-based
 */


void FUN_00895b93(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 * 4 + *(int *)(in_ECX + 0x5c));
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"AIStrategic\\SAI.cpp");
    iVar2 = FUN_006018db(0,local_28,0x387,local_44);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),"Dead");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    FUN_008953f8(in_ECX);
    local_c = param_1;
    local_8 = uVar1;
    FUN_00755114(*(undefined4 *)(in_ECX + 0x6c),&local_c);
    FUN_00890f94(in_ECX);
  }
  return;
}


