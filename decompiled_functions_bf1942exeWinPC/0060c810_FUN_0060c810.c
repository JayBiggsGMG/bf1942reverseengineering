// Function: FUN_0060c810
// Address: 0060c810


void __thiscall
FUN_0060c810(int param_1,undefined4 *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  bool bVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  pbVar3 = param_3;
  puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  bVar4 = true;
  cVar1 = *(char *)((int)puVar6 + 0x31);
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    bVar4 = std::operator<(pbVar3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)(puVar6 + 3));
    if (bVar4) {
      puVar7 = (undefined4 *)*puVar6;
    }
    else {
      puVar7 = (undefined4 *)puVar6[2];
    }
    puVar2 = puVar6;
    puVar6 = puVar7;
    cVar1 = *(char *)((int)puVar7 + 0x31);
  }
  param_3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)puVar2;
  if (bVar4 != false) {
    if (puVar2 == (undefined4 *)**(int **)(param_1 + 4)) {
      puVar6 = (undefined4 *)FUN_00620710(&param_3,1,puVar2,pbVar3);
      *param_2 = *puVar6;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_0060bcd0();
  }
  puVar6 = (undefined4 *)param_3;
  bVar5 = std::operator<((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)((int)param_3 + 0xc),pbVar3);
  if (bVar5) {
    puVar6 = (undefined4 *)FUN_00620710(&param_3,bVar4,puVar2,pbVar3);
    *param_2 = *puVar6;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


