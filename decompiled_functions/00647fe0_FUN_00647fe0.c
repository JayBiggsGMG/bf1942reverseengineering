// Function: FUN_00647fe0
// Address: 00647fe0


void __thiscall
FUN_00647fe0(undefined4 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  pbVar4 = param_4 + 0x1c;
  pbVar2 = param_3 + 0x1c;
  do {
    param_3 = param_3 + -0x3c;
    param_4 = param_4 + -0x3c;
    pbVar2 = pbVar2 + -0x3c;
    pbVar4 = pbVar4 + -0x3c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_4,param_3);
    pbVar3 = pbVar2;
    pbVar5 = pbVar4;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined4 *)pbVar5 = *(undefined4 *)pbVar3;
      pbVar3 = pbVar3 + 4;
      pbVar5 = pbVar5 + 4;
    }
  } while (param_3 != param_2);
  *param_1 = param_4;
  return;
}


