/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047ff12
 * Entry: 0040abd7
 * Naming: address-based
 */


void thunk_FUN_0047ff12(undefined4 *param_1,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  bVar1 = true;
  puVar3 = *(undefined4 **)(in_ECX + 4);
  puVar4 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  while (*(char *)((int)puVar4 + 0x45) == '\0') {
    bVar1 = std::operator<(param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(puVar4 + 3));
    puVar3 = puVar4;
    if (bVar1) {
      puVar4 = (undefined4 *)*puVar4;
    }
    else {
      puVar4 = (undefined4 *)puVar4[2];
    }
  }
  if (bVar1 != false) {
    if (puVar3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      bVar1 = true;
      goto LAB_0047ff66;
    }
    thunk_FUN_004772f0();
  }
  bVar2 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)(puVar3 + 3),param_2);
  if (!bVar2) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = puVar3;
    return;
  }
LAB_0047ff66:
  puVar3 = (undefined4 *)thunk_FUN_0047e592(&param_2,bVar1,puVar3,param_2);
  *param_1 = *puVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}


