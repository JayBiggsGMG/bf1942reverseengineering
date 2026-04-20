/*
 * Program: BF1942_r.exe
 * Function: FUN_008dfffb
 * Entry: 008dfffb
 * Naming: address-based
 */


void FUN_008dfffb(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  uVar3 = FUN_008df148();
  if (uVar3 < 2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"!empty()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"c:\\sandbox\\bf1942-head\\aipathfinding\\PriQueue.h");
    FUN_006018db(3,local_24,0x70,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  *(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x14) = 0;
  piVar1 = (int *)(*(int *)(in_ECX + 8) + -4);
  iVar6 = *piVar1;
  iVar4 = FUN_008df148();
  if (iVar4 != 0) {
    *(int **)(in_ECX + 8) = piVar1;
  }
  *(undefined4 *)(iVar6 + 0x14) = 0;
  uVar3 = 1;
  iVar4 = FUN_008df148();
  uVar5 = uVar3;
  if (1 < iVar4 - 1U) {
    do {
      uVar3 = uVar5 * 2;
      local_8 = uVar3 + 1;
      iVar4 = FUN_008df148();
      if (local_8 <= iVar4 - 1U) {
        cVar2 = FUN_008debf0(*(undefined4 *)(*(int *)(in_ECX + 4) + uVar5 * 8));
        if (cVar2 != '\0') {
          uVar3 = local_8;
        }
      }
      cVar2 = FUN_008debf0(iVar6);
      if (cVar2 == '\0') {
        *(int *)(*(int *)(in_ECX + 4) + (uVar3 >> 1) * 4) = iVar6;
        *(uint *)(iVar6 + 0x14) = uVar3 >> 1;
        iVar6 = *(int *)(*(int *)(in_ECX + 4) + uVar3 * 4);
      }
      else {
        *(undefined4 *)(*(int *)(in_ECX + 4) + (uVar3 >> 1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 4) + uVar3 * 4);
        *(uint *)(*(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) + 0x14) = uVar3 >> 1;
      }
      iVar4 = FUN_008df148();
      uVar5 = uVar3;
    } while (uVar3 * 2 <= iVar4 - 1U);
  }
  iVar4 = FUN_008df148();
  if (uVar3 <= iVar4 - 1U) {
    *(int *)(*(int *)(in_ECX + 4) + uVar3 * 4) = iVar6;
    *(uint *)(iVar6 + 0x14) = uVar3;
  }
  return;
}


