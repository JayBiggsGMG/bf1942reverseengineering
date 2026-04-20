/*
 * Program: BF1942_r.exe
 * Function: FUN_008e045d
 * Entry: 008e045d
 * Naming: address-based
 */


void FUN_008e045d(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"t");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"c:\\sandbox\\bf1942-head\\aipathfinding\\PriQueue.h");
    FUN_006018db(3,local_24,0x4c,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  cVar2 = FUN_008df7c5(param_1);
  if (cVar2 == '\0') {
    local_8 = 0;
    FUN_008e0412(&local_8);
    iVar3 = FUN_008df148();
    uVar1 = iVar3 - 1;
    while (uVar1 != 1) {
      local_8 = uVar1 >> 1;
      iVar3 = local_8 * 4;
      cVar2 = FUN_008debf0(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar3));
      if (cVar2 == '\0') break;
      *(undefined4 *)(*(int *)(in_ECX + 4) + uVar1 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 4) + iVar3);
      *(uint *)(*(int *)(*(int *)(in_ECX + 4) + uVar1 * 4) + 0x14) = uVar1;
      uVar1 = local_8;
    }
    *(int *)(*(int *)(in_ECX + 4) + uVar1 * 4) = param_1;
    *(uint *)(param_1 + 0x14) = uVar1;
  }
  else {
    FUN_008dfafc(param_1);
  }
  return;
}


