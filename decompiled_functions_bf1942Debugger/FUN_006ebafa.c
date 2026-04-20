/*
 * Program: BF1942_r.exe
 * Function: FUN_006ebafa
 * Entry: 006ebafa
 * Naming: address-based
 */


bool FUN_006ebafa(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  bool bVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = FUN_00602043(0x2f);
  FUN_006eb598(&param_1,uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  bVar2 = param_1 != *(int *)(in_ECX + 0x50);
  if (bVar2) {
    *(undefined4 *)(param_1 + 0x34) = param_2;
    *(undefined4 *)(param_1 + 0x38) = param_3;
  }
  return bVar2;
}


