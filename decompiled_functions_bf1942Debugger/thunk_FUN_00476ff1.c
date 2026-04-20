/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00476ff1
 * Entry: 00402fd1
 * Naming: address-based
 */


undefined4 *
thunk_FUN_00476ff1(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  puVar4 = *(undefined4 **)(in_ECX + 4);
  while (puVar3 = puVar1, *(char *)((int)puVar3 + 0x29) == '\0') {
    bVar2 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(puVar3 + 3),param_1);
    if (bVar2) {
      puVar1 = (undefined4 *)puVar3[2];
    }
    else {
      puVar1 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  return puVar4;
}


