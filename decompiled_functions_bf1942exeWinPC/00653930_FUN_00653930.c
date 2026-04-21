// Function: FUN_00653930
// Address: 00653930


void __thiscall
FUN_00653930(int param_1,undefined4 *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 local_4;
  
  puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar6 + 0x65);
  bVar8 = true;
  local_4._1_3_ = (undefined3)((uint)param_1 >> 8);
  local_4 = CONCAT31(local_4._1_3_,1);
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar6 + 3));
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(param_3);
    iVar5 = _stricmp(pcVar4,pcVar3);
    bVar8 = iVar5 < 0;
    local_4 = CONCAT31(local_4._1_3_,bVar8);
    if (bVar8) {
      puVar7 = (undefined4 *)*puVar6;
    }
    else {
      puVar7 = (undefined4 *)puVar6[2];
    }
    puVar2 = puVar6;
    puVar6 = puVar7;
    cVar1 = *(char *)((int)puVar7 + 0x65);
  }
  if (bVar8) {
    if (puVar2 == (undefined4 *)**(int **)(param_1 + 4)) {
      puVar6 = (undefined4 *)FUN_005c0d30(&local_4,1,puVar2,param_3);
      *param_2 = *puVar6;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_005c0cd0();
  }
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (param_3);
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(puVar2 + 3));
  iVar5 = _stricmp(pcVar4,pcVar3);
  if (iVar5 < 0) {
    puVar6 = (undefined4 *)FUN_005c0d30(&local_4,local_4,puVar2,param_3);
    *param_2 = *puVar6;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = puVar2;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


