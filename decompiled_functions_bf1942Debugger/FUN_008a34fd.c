/*
 * Program: BF1942_r.exe
 * Function: FUN_008a34fd
 * Entry: 008a34fd
 * Naming: address-based
 */


bool FUN_008a34fd(uint param_1)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  bool bVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == 0xffffffff) {
    bVar3 = true;
  }
  else {
    uVar1 = FUN_008a0628();
    if (uVar1 <= param_1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"vehicleId < mVehicles.size()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AI\\AIPathfinding.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x398,local_20);
      uVar1 = param_1;
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Invalid vehicleId ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    bVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0x2c) + param_1 * 4) + 0x24) != 0;
  }
  return bVar3;
}


