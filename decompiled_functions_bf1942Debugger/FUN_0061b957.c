/*
 * Program: BF1942_r.exe
 * Function: FUN_0061b957
 * Entry: 0061b957
 * Naming: address-based
 */


undefined1 FUN_0061b957(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char *pcVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [20];
  undefined4 local_c;
  
  FUN_0061ae2e(local_20,param_2,param_3,param_4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_20,"\n\n");
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_006186d4(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_20,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  iVar1 = *DAT_00c4d2a0;
  uVar5 = 1;
  pcVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_20);
  uVar2 = (**(code **)(iVar1 + 0x24))(param_1,pcVar4,local_c,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar2;
}


