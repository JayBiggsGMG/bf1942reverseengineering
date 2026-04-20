/*
 * Program: BF1942_r.exe
 * Function: FUN_008a32d6
 * Entry: 008a32d6
 * Naming: address-based
 */


undefined4 FUN_008a32d6(uint param_1)

{
  uint uVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (-1 < (int)param_1) {
    uVar1 = FUN_008a0628();
    if (param_1 < uVar1) goto LAB_008a3349;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"vehicleId >= 0 && vehicleId < mVehicles.size()");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AI\\AIPathfinding.cpp");
  FUN_006018db(3,local_3c,0x2ea,local_20);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_008a3349:
  return *(undefined4 *)(*(int *)(in_ECX + 0x2c) + param_1 * 4);
}


