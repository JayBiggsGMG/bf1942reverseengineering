/*
 * Program: BF1942_r.exe
 * Function: FUN_008dedc5
 * Entry: 008dedc5
 * Naming: address-based
 */


int FUN_008dedc5(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((param_1 == 0) && (param_1 = *param_2, param_1 == 0)) {
    return 0;
  }
  iVar2 = FUN_008dec3f(param_1);
  piVar1 = (int *)(param_3 + iVar2 * 4);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"hashNode != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIPathFinding\\AStar.cpp");
    FUN_006018db(3,local_3c,0x1b4,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (iVar2 != param_1) {
    do {
      iVar3 = iVar2;
      if (iVar3 == 0) {
        return 0;
      }
      iVar2 = *(int *)(iVar3 + 0x28);
    } while (iVar2 != param_1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar2 + 0x28);
      goto LAB_008dee73;
    }
  }
  *piVar1 = *(int *)(iVar2 + 0x28);
LAB_008dee73:
  if (*(int *)(param_1 + 0x20) == 0) {
    *param_2 = *(int *)(*param_2 + 0x24);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x20) = *(undefined4 *)(param_1 + 0x20);
  }
  return iVar2;
}


