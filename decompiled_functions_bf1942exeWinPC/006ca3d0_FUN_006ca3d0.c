// Function: FUN_006ca3d0
// Address: 006ca3d0


void __thiscall
FUN_006ca3d0(int param_1,undefined4 *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar8;
  undefined4 local_8;
  
  pbVar4 = param_3;
  puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar6 + 0x35);
  bVar5 = true;
  local_8 = 1;
  puVar3 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    bVar5 = std::operator<(pbVar4,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)(puVar6 + 3));
    if ((bVar5) ||
       ((bVar5 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                 *)(puVar6 + 3),pbVar4), !bVar5 &&
        (*(int *)(pbVar4 + 0x1c) < (int)puVar6[10])))) {
      puVar7 = (undefined4 *)*puVar6;
      bVar5 = true;
      local_8 = 1;
    }
    else {
      puVar7 = (undefined4 *)puVar6[2];
      bVar5 = false;
      local_8 = 0;
    }
    puVar3 = puVar6;
    puVar6 = puVar7;
    cVar1 = *(char *)((int)puVar7 + 0x35);
  }
  param_3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)puVar3;
  if (bVar5) {
    if (puVar3 == (undefined4 *)**(int **)(param_1 + 4)) {
      puVar6 = (undefined4 *)FUN_006c98b0(&param_3,1,puVar3,pbVar4);
      uVar2 = *puVar6;
      *(undefined1 *)(param_2 + 1) = 1;
      *param_2 = uVar2;
      return;
    }
    FUN_006c5920();
  }
  puVar6 = (undefined4 *)param_3;
  pbVar8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           ((int)param_3 + 0xc);
  bVar5 = std::operator<(pbVar8,pbVar4);
  if ((!bVar5) &&
     ((bVar5 = std::operator<(pbVar4,pbVar8), bVar5 || (*(int *)(pbVar4 + 0x1c) <= (int)puVar6[10]))
     )) {
    *(undefined1 *)(param_2 + 1) = 0;
    *param_2 = param_3;
    return;
  }
  puVar6 = (undefined4 *)FUN_006c98b0(&param_3,local_8,puVar3,pbVar4);
  *param_2 = *puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}


