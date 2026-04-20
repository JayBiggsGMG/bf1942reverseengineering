/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e80d
 * Entry: 0051e80d
 * Naming: address-based
 */


void FUN_0051e80d(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = FUN_004dd55a(param_1);
  if (iVar2 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    cVar1 = (**(code **)(*(int *)in_ECX[0x25] + 0x90))(*(undefined4 *)(iVar2 + 0x88),local_20);
    if (cVar1 != '\0') {
      (**(code **)(*in_ECX + 0x244))(local_20,param_2);
    }
    (**(code **)(*in_ECX + 0x224))(param_1,1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


