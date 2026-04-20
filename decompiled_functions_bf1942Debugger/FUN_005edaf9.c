/*
 * Program: BF1942_r.exe
 * Function: FUN_005edaf9
 * Entry: 005edaf9
 * Naming: address-based
 */


void FUN_005edaf9(int *param_1)

{
  int *piVar1;
  char cVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = param_1;
  if ((char)param_1[0x47] == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"sun");
    (**(code **)(*piVar1 + 0x2c))();
    cVar2 = FUN_00601d45();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (cVar2 == '\0') goto LAB_005edb48;
  }
  *(int *)(in_ECX + 0x14) = piVar1[0x48];
LAB_005edb48:
  FUN_005ecd01(*(undefined4 *)(in_ECX + 4),&param_1);
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return;
}


