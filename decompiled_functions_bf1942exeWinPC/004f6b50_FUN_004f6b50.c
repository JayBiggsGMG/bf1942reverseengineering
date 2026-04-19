// Function: FUN_004f6b50
// Address: 004f6b50


void __thiscall
FUN_004f6b50(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(int *)(param_1 + 0x334) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,param_2);
    pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_1c);
    cVar2 = *pcVar3;
    while (cVar2 != '\0') {
      if (*pcVar3 == '_') {
        *pcVar3 = ' ';
      }
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
      cVar2 = *pcVar1;
    }
    pbVar5 = local_1c;
    FUN_00616880(pbVar5,param_3,param_4,param_5);
    uVar4 = FUN_00616740(pbVar5);
    FUN_00612270(uVar4,param_3,param_4,param_5);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  }
  return;
}


