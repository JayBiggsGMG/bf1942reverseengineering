/*
 * Program: BF1942_r.exe
 * Function: FUN_008dec98
 * Entry: 008dec98
 * Naming: address-based
 */


void FUN_008dec98(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = in_ECX;
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"node");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIPathFinding\\AStar.cpp");
    FUN_006018db(3,local_24,0x105,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  iVar1 = FUN_008dec3f(param_1);
  iVar3 = *(int *)(iVar1 * 4 + *(int *)(in_ECX + 0x2c));
  if (iVar3 != param_1) {
    do {
      iVar2 = iVar3;
      if (iVar2 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"hashNode");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_40,"AIPathFinding\\AStar.cpp");
        FUN_006018db(3,local_40,0x10f,local_24);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      iVar3 = *(int *)(iVar2 + 0x28);
    } while (iVar3 != param_1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar3 + 0x28);
      goto LAB_008ded95;
    }
  }
  *(undefined4 *)(iVar1 * 4 + *(int *)(local_8 + 0x2c)) = *(undefined4 *)(iVar3 + 0x28);
LAB_008ded95:
  *(undefined4 *)(iVar3 + 0x28) = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(local_8 + 0x28) = *(undefined4 *)(*(int *)(local_8 + 0x28) + 0x24);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20) = *(undefined4 *)(param_1 + 0x20);
  }
  return;
}


