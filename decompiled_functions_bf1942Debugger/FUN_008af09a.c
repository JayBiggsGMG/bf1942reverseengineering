/*
 * Program: BF1942_r.exe
 * Function: FUN_008af09a
 * Entry: 008af09a
 * Naming: address-based
 */


void FUN_008af09a(float param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  fVar1 = (float)*(int *)(*(int *)(in_ECX + 0xc) + 0xc) * param_1 + *(float *)(in_ECX + 0x20);
  if (fVar1 < 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"reloadGoal >= 0.0f");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIKnowledge\\WeaponFireArm.cpp");
    FUN_006018db(3,local_24,0x9e,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  thunk_FUN_00420180(fVar1);
  local_8 = FUN_00921ea8();
  fVar2 = (float)local_8;
  if (local_8 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x20) = fVar1 - fVar2;
  FUN_005b33b5(local_8);
  return;
}


