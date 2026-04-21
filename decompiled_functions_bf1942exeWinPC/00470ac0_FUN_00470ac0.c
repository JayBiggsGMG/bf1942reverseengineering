// Function: FUN_00470ac0
// Address: 00470ac0


undefined4 * __thiscall FUN_00470ac0(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar4 + 0x49);
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    if (((int)puVar4[3] < *param_2) ||
       (((int)puVar4[3] <= *param_2 &&
        (bVar3 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(puVar4 + 4),
                                (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(param_2 + 1)), bVar3)))) {
      puVar5 = (undefined4 *)puVar4[2];
      puVar4 = puVar2;
    }
    else {
      puVar5 = (undefined4 *)*puVar4;
    }
    puVar2 = puVar4;
    puVar4 = puVar5;
    cVar1 = *(char *)((int)puVar5 + 0x49);
  }
  return puVar2;
}


