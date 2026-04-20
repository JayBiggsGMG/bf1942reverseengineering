/*
 * Program: BF1942_r.exe
 * Function: FUN_004e64f8
 * Entry: 004e64f8
 * Naming: address-based
 */


void FUN_004e64f8(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(**(int **)(in_ECX + 0x2c) + 0x18))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar3);
  iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + 0xac);
  if (iVar1 == 1) {
    pcVar4 = " [axis]: ";
  }
  else {
    if (iVar1 != 2) goto LAB_004e6557;
    pcVar4 = " [allied]: ";
  }
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::operator+((char *)local_3c,
                          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)pcVar4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_20,pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
LAB_004e6557:
  cVar2 = FUN_0051d386(param_1,0);
  if (cVar2 != '\0') {
    FUN_005205ec(local_20,1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


