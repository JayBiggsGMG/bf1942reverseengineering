/*
 * Program: BF1942_r.exe
 * Function: FUN_009203d7
 * Entry: 009203d7
 * Naming: address-based
 */


void FUN_009203d7(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_0090c8df();
  *(int *)(in_ECX + 8) = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"Default")
    ;
    uVar2 = FUN_0090c8df();
    *(undefined4 *)(in_ECX + 8) = uVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


