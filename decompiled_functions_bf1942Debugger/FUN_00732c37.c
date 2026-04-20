/*
 * Program: BF1942_r.exe
 * Function: FUN_00732c37
 * Entry: 00732c37
 * Naming: address-based
 */


undefined4
FUN_00732c37(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined2 *param_3)

{
  char *pcVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  uint uVar5;
  
  *param_3 = 0;
  uVar4 = *(uint *)(param_1 + 0x14);
  do {
    uVar5 = uVar4;
    uVar4 = uVar5 - 1;
    if ((int)uVar4 < 0) goto LAB_00732c9e;
    pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             operator[](param_1,uVar4);
  } while (*pcVar1 != ':');
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                     (param_1,(uint)local_20,uVar5);
  pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (pbVar3);
  iVar2 = atoi(pcVar1);
  *param_3 = (short)iVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_00732c9e:
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                     (param_1,(uint)local_20,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


