/*
 * Program: BF1942_r.exe
 * Function: FUN_006931ca
 * Entry: 006931ca
 * Naming: address-based
 */


undefined4 *
FUN_006931ca(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  puVar4 = *(undefined4 **)(in_ECX + 4);
  while (puVar3 = puVar1, *(char *)((int)puVar3 + 0x2d) == '\0') {
    bVar2 = std::operator<(param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                    *)(puVar3 + 3));
    if (bVar2) {
      puVar1 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
    else {
      puVar1 = (undefined4 *)puVar3[2];
    }
  }
  return puVar4;
}


