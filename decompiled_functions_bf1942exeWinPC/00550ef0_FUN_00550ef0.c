// Function: FUN_00550ef0
// Address: 00550ef0


void __thiscall
FUN_00550ef0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int aiStack_28 [2];
  int local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(int *)(param_1 + 0x24c) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_2);
    pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_1c);
    cVar2 = *pcVar4;
    while (cVar2 != '\0') {
      if (*pcVar4 == '_') {
        *pcVar4 = ' ';
      }
      pcVar1 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar1;
    }
    pbVar6 = local_1c;
    FUN_00616880(pbVar6);
    uVar5 = FUN_00616740(pbVar6);
    sVar3 = FUN_00611220(uVar5);
    if (sVar3 != -1) {
      local_20 = (int)sVar3;
      aiStack_28[0] = (**(code **)(*(int *)(param_1 + 0x1e4) + 0x14))();
      aiStack_28[0] = aiStack_28[0] + -1;
      FUN_005506d0(aiStack_28);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  return;
}


