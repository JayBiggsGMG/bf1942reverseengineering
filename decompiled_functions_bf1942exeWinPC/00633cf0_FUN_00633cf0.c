// Function: FUN_00633cf0
// Address: 00633cf0


void __thiscall
FUN_00633cf0(int param_1,undefined4 *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  this = param_3;
  puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  bVar8 = true;
  cVar1 = *(char *)((int)puVar6 + 0x39);
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (puVar6 + 3));
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(this);
    iVar5 = _stricmp(pcVar4,pcVar3);
    bVar8 = iVar5 < 0;
    if (bVar8) {
      puVar7 = (undefined4 *)*puVar6;
    }
    else {
      puVar7 = (undefined4 *)puVar6[2];
    }
    puVar2 = puVar6;
    puVar6 = puVar7;
    cVar1 = *(char *)((int)puVar7 + 0x39);
  }
  param_3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)puVar2;
  if (bVar8) {
    if (puVar2 == (undefined4 *)**(int **)(param_1 + 4)) {
      puVar6 = (undefined4 *)FUN_00633a80(&param_3,1,puVar2,this);
      *param_2 = *puVar6;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_006246f0();
  }
  puVar6 = (undefined4 *)param_3;
  pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (this);
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(puVar6 + 3));
  iVar5 = _stricmp(pcVar4,pcVar3);
  if (iVar5 < 0) {
    puVar6 = (undefined4 *)FUN_00633a80(&param_3,bVar8,puVar2,this);
    *param_2 = *puVar6;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


