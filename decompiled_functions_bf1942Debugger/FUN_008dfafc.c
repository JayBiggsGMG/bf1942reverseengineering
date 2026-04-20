/*
 * Program: BF1942_r.exe
 * Function: FUN_008dfafc
 * Entry: 008dfafc
 * Naming: address-based
 */


void FUN_008dfafc(int param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = FUN_008df7c5(param_1);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"isInQueue(t)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\aipathfinding\\PriQueue.h");
    FUN_006018db(3,local_3c,0xbb,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  uVar3 = *(uint *)(param_1 + 0x14);
  while( true ) {
    if (uVar3 == 1) {
      return;
    }
    uVar2 = uVar3 >> 1;
    cVar1 = FUN_008debf0(*(undefined4 *)(*(int *)(in_ECX + 4) + uVar2 * 4));
    if (cVar1 == '\0') break;
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar3 * 4) =
         *(undefined4 *)(*(int *)(in_ECX + 4) + uVar2 * 4);
    *(uint *)(*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) + 0x14) = uVar3;
    *(int *)(*(int *)(in_ECX + 4) + uVar2 * 4) = param_1;
    *(uint *)(param_1 + 0x14) = uVar2;
    uVar3 = uVar2;
  }
  return;
}


