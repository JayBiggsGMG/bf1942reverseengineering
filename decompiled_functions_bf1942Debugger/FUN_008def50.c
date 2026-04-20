/*
 * Program: BF1942_r.exe
 * Function: FUN_008def50
 * Entry: 008def50
 * Naming: address-based
 */


int FUN_008def50(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar5 = *(int *)(in_ECX + 0x60);
  if (iVar5 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"node != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIPathFinding\\AStar.cpp");
    FUN_006018db(3,local_3c,0x3d6,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar4 = 0;
  for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x2c)) {
    iVar4 = iVar4 + 1;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x60);
  if (param_2 < iVar4) {
    param_2 = iVar4 - param_2;
    iVar4 = iVar4 - param_2;
    do {
      param_2 = param_2 + -1;
      puVar1 = (undefined4 *)puVar1[0xb];
    } while (param_2 != 0);
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(param_3 + iVar4 * 4);
    puVar3 = (undefined4 *)(param_1 + iVar4 * 0xc);
    do {
      puVar3[-3] = *puVar1;
      puVar3[-2] = puVar1[1];
      puVar2 = puVar2 + -1;
      puVar3[-1] = puVar1[2];
      if (param_3 != 0) {
        *puVar2 = puVar1[3];
      }
      puVar1 = (undefined4 *)puVar1[0xb];
      puVar3 = puVar3 + -3;
    } while (puVar1 != (undefined4 *)0x0);
  }
  if (iVar4 < 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"length > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPathFinding\\AStar.cpp");
    FUN_006018db(3,local_20,0x404,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return iVar4;
}


