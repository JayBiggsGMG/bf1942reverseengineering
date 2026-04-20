/*
 * Program: BF1942_r.exe
 * Function: FUN_004349a3
 * Entry: 004349a3
 * Naming: address-based
 */


void FUN_004349a3(undefined4 *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  bool bVar1;
  bool bVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *local_8;
  
  bVar1 = true;
  puVar3 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  local_8 = *(undefined4 **)(in_ECX + 4);
  while (*(char *)((int)puVar3 + 0x2d) == '\0') {
    bVar1 = std::operator<(param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(puVar3 + 3));
    local_8 = puVar3;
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
                            *)(local_8 + 3),param_2);
    if (!bVar2) {
      *(undefined1 *)(param_1 + 1) = 0;
      goto LAB_00434a42;
    }
  }
  else {
    if (local_8 != (undefined4 *)**(int **)(in_ECX + 4)) {
      thunk_FUN_00434a75();
      goto LAB_00434a07;
    }
    bVar1 = true;
  }
  local_8 = (undefined4 *)thunk_FUN_00434ac3(&param_2,bVar1,local_8,param_2);
  local_8 = (undefined4 *)*local_8;
  *(undefined1 *)(param_1 + 1) = 1;
LAB_00434a42:
  *param_1 = local_8;
  return;
}


