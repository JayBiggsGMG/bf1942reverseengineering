/*
 * Program: BF1942_r.exe
 * Function: FUN_008df7c5
 * Entry: 008df7c5
 * Naming: address-based
 */


uint FUN_008df7c5(int param_1)

{
  uint uVar1;
  uint in_EAX;
  uint extraout_EAX;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"t");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\aipathfinding\\PriQueue.h");
    FUN_006018db(3,local_3c,0xed,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    in_EAX = extraout_EAX;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  if ((uVar1 != 0) && (in_EAX = FUN_008df148(), uVar1 < in_EAX)) {
    return CONCAT31((int3)((uint)*(int *)(in_ECX + 4) >> 8),
                    *(int *)(*(int *)(in_ECX + 4) + uVar1 * 4) == param_1);
  }
  return in_EAX & 0xffffff00;
}


