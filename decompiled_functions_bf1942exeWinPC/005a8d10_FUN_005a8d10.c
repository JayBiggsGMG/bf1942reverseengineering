// Function: FUN_005a8d10
// Address: 005a8d10


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_005a8d10(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char *pcVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  uVar5 = 0;
  if (*(int *)(param_1 + 0x24cc) != 0) {
    pbVar6 = (byte *)(param_1 + 0x45c);
    do {
      pcVar4 = "true";
      if ((*pbVar6 & 2) == 0) {
        pcVar4 = "false";
      }
      pcVar1 = "true";
      if ((*pbVar6 & 1) == 0) {
        pcVar1 = "false";
      }
      pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
               c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(pbVar6 + -0x1c));
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00580eb0(local_1c,"%-3d %-30s enable(%s), VTune(%s)\n",uVar5,pcVar2,pcVar1,pcVar4
                           );
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_38,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      uVar5 = uVar5 + 1;
      pbVar6 = pbVar6 + 0x20;
    } while (uVar5 < *(uint *)(param_1 + 0x24cc));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_2,local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  return param_2;
}


