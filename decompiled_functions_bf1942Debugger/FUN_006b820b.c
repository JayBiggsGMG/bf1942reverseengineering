/*
 * Program: BF1942_r.exe
 * Function: FUN_006b820b
 * Entry: 006b820b
 * Naming: address-based
 */


void FUN_006b820b(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int *piVar3;
  undefined1 local_4 [4];
  
  piVar3 = (int *)in_ECX[4];
  *in_ECX = &PTR_LAB_00b7bb40;
  while (piVar3 != (int *)in_ECX[5]) {
    piVar1 = (int *)*piVar3;
    puVar2 = (undefined4 *)FUN_006b7e36(local_4,piVar3);
    piVar3 = (int *)*puVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))(1);
    }
  }
  FUN_006b7c40();
  *(undefined1 *)(in_ECX + 0xe) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x163));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 7));
  FUN_006b7c40();
  return;
}


