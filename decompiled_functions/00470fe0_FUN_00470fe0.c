// Function: FUN_00470fe0
// Address: 00470fe0


void __thiscall FUN_00470fe0(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_4;
  
  piVar3 = param_3;
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar5 + 0x49);
  bVar4 = true;
  local_4 = 1;
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    if ((*piVar3 < (int)puVar5[3]) ||
       ((*piVar3 <= (int)puVar5[3] &&
        (bVar4 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(piVar3 + 1),
                                (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(puVar5 + 4)), bVar4)))) {
      puVar6 = (undefined4 *)*puVar5;
      bVar4 = true;
      local_4 = 1;
    }
    else {
      puVar6 = (undefined4 *)puVar5[2];
      bVar4 = false;
      local_4 = 0;
    }
    puVar2 = puVar5;
    puVar5 = puVar6;
    cVar1 = *(char *)((int)puVar6 + 0x49);
  }
  param_3 = puVar2;
  if (bVar4) {
    if (puVar2 == (undefined4 *)**(int **)(param_1 + 4)) {
      local_4 = 1;
      goto LAB_0047104c;
    }
    FUN_00470b20();
  }
  puVar5 = param_3;
  if ((*piVar3 <= param_3[3]) &&
     ((*piVar3 < param_3[3] ||
      (bVar4 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(param_3 + 4),
                              (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                               *)(piVar3 + 1)), !bVar4)))) {
    *param_2 = puVar5;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
LAB_0047104c:
  puVar5 = (undefined4 *)FUN_00470bf0(&param_3,local_4,puVar2,piVar3);
  *param_2 = *puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}


