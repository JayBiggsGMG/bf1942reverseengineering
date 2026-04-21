// Function: FUN_00647f90
// Address: 00647f90


void __thiscall
FUN_00647f90(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  
  if (param_2 != param_3) {
    pbVar2 = param_2 + 0x1c;
    do {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,param_1);
      param_2 = param_2 + 0x3c;
      pbVar3 = param_1 + 0x1c;
      pbVar4 = pbVar2;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pbVar4 = *(undefined4 *)pbVar3;
        pbVar3 = pbVar3 + 4;
        pbVar4 = pbVar4 + 4;
      }
      pbVar2 = pbVar2 + 0x3c;
    } while (param_2 != param_3);
  }
  return;
}


