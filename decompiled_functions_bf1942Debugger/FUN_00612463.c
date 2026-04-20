/*
 * Program: BF1942_r.exe
 * Function: FUN_00612463
 * Entry: 00612463
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_00612463(void)

{
  undefined4 uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined4 local_8;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  if (iVar2 == 0) {
    uVar5 = 1;
    uVar1 = 0;
    uVar4 = 0x10;
  }
  else if (iVar2 == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar5 = 1;
    uVar4 = 0x10;
  }
  else {
    if (iVar2 == 2) {
      uVar5 = 1;
    }
    else {
      if (iVar2 != 3) {
        return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
      }
      local_8 = CONCAT31(local_8._1_3_,**(undefined1 **)(in_ECX + 0x28));
      uVar5 = local_8;
    }
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar4 = **(undefined4 **)(in_ECX + 0x24);
  }
  *(undefined1 *)(in_ECX + 0xa0) = 1;
  pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_0061ae2e(local_24,uVar1,uVar4,uVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xa4),pbVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         (in_ECX + 0xa4);
}


