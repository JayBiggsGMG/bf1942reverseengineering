/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004349a3
 * Entry: 00402c48
 * Naming: address-based
 */


void thunk_FUN_004349a3(undefined4 *param_1,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_2)

{
  bool bVar1;
  bool bVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puStack_8;
  
  bVar1 = true;
  puVar3 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  puStack_8 = *(undefined4 **)(in_ECX + 4);
  while (*(char *)((int)puVar3 + 0x2d) == '\0') {
    bVar1 = std::operator<(param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(puVar3 + 3));
    puStack_8 = puVar3;
    if (bVar1) {
      puVar3 = (undefined4 *)*puVar3;
    }
    else {
      puVar3 = (undefined4 *)puVar3[2];
    }
  }
  if (bVar1 == false) {
LAB_00434a07:
    bVar2 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(puStack_8 + 3),param_2);
    if (!bVar2) {
      *(undefined1 *)(param_1 + 1) = 0;
      goto LAB_00434a42;
    }
  }
  else {
    if (puStack_8 != (undefined4 *)**(int **)(in_ECX + 4)) {
      thunk_FUN_00434a75();
      goto LAB_00434a07;
    }
    bVar1 = true;
  }
  puStack_8 = (undefined4 *)thunk_FUN_00434ac3(&param_2,bVar1,puStack_8,param_2);
  puStack_8 = (undefined4 *)*puStack_8;
  *(undefined1 *)(param_1 + 1) = 1;
LAB_00434a42:
  *param_1 = puStack_8;
  return;
}


