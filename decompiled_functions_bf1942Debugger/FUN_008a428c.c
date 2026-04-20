/*
 * Program: BF1942_r.exe
 * Function: FUN_008a428c
 * Entry: 008a428c
 * Naming: address-based
 */


float10 FUN_008a428c(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = FUN_008a05ea();
  if (param_1 < uVar1) {
    fVar3 = (float10)*(float *)(*(int *)(*(int *)(in_ECX + 8) + param_1 * 4) + 0x160);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIPathfinding.cpp");
    iVar2 = FUN_006018db(2,local_3c,0x8ec,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Invalid mapNumber");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    fVar3 = (float10)0.0;
  }
  return fVar3;
}


