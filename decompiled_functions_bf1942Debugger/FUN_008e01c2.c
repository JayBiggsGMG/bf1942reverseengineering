/*
 * Program: BF1942_r.exe
 * Function: FUN_008e01c2
 * Entry: 008e01c2
 * Naming: address-based
 */


void FUN_008e01c2(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = FUN_008dfc37();
  if (local_8 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"node");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIPathFinding\\AStar.cpp");
    FUN_006018db(3,local_24,0x143,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  FUN_008dfffb();
  iVar1 = FUN_008dec3f(local_8);
  iVar3 = *(int *)(iVar1 * 4 + *(int *)(in_ECX + 0x24));
  if (iVar3 != local_8) {
    do {
      iVar2 = iVar3;
      if (iVar2 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"hashNode != 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"AIPathFinding\\AStar.cpp");
        FUN_006018db(3,local_40,0x14c,local_24);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      iVar3 = *(int *)(iVar2 + 0x28);
    } while (iVar3 != local_8);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
      goto LAB_008e02c6;
    }
  }
  *(undefined4 *)(iVar1 * 4 + *(int *)(in_ECX + 0x24)) = *(undefined4 *)(iVar3 + 0x28);
LAB_008e02c6:
  *(undefined4 *)(iVar3 + 0x28) = 0;
  return;
}


