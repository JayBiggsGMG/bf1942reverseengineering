/*
 * Program: BF1942_r.exe
 * Function: FUN_00617dc4
 * Entry: 00617dc4
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00617dc4(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char *pcVar1;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x24cc) != 0) {
    pbVar6 = (byte *)(in_ECX + 0x45c);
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
               FUN_00601cbf(local_3c,"%-3d %-30s enable(%s), VTune(%s)\n",uVar5,pcVar2,pcVar1,pcVar4
                           );
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (local_20,pbVar3);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      uVar5 = uVar5 + 1;
      pbVar6 = pbVar6 + 0x20;
    } while (uVar5 < *(uint *)(in_ECX + 0x24cc));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return param_1;
}


