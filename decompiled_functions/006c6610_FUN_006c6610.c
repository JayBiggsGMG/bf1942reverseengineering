// Function: FUN_006c6610
// Address: 006c6610


undefined4 * __thiscall
FUN_006c6610(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)local_4 + 0x35);
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    bVar3 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            *)(local_4 + 3),param_2);
    if ((bVar3) ||
       ((bVar3 = std::operator<(param_2,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                         *)(local_4 + 3)), !bVar3 &&
        ((int)local_4[10] < *(int *)(param_2 + 0x1c))))) {
      puVar4 = (undefined4 *)local_4[2];
      local_4 = puVar2;
    }
    else {
      puVar4 = (undefined4 *)*local_4;
    }
    puVar2 = local_4;
    local_4 = puVar4;
    cVar1 = *(char *)((int)puVar4 + 0x35);
  }
  return puVar2;
}


