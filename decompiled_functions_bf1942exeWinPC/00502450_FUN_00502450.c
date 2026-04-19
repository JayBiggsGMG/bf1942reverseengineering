// Function: FUN_00502450
// Address: 00502450


void __thiscall
FUN_00502450(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int aiStack_2c [2];
  int local_24;
  undefined4 uStack_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(int *)(param_1 + 0x334) != 0) {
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
      local_24 = (int)sVar3;
      aiStack_2c[0] = (**(code **)(*(int *)(param_1 + 0x1e4) + 0x14))();
      aiStack_2c[0] = aiStack_2c[0] + -1;
      uStack_20 = param_3;
      FUN_0049a480(aiStack_2c);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  return;
}


