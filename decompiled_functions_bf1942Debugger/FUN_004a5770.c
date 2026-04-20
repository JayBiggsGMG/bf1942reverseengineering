/*
 * Program: BF1942_r.exe
 * Function: FUN_004a5770
 * Entry: 004a5770
 * Naming: address-based
 */


undefined4 FUN_004a5770(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  (**(code **)(*DAT_00c549c8 + 0x54))(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_30,"texture/white.tga");
  piVar1 = (int *)(**(code **)(*DAT_00c549c8 + 0x10))(local_30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 8))(0x7a125);
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
      uVar4 = 0;
    }
    else {
      (**(code **)(*DAT_00c549c8 + 0x54))(1);
      iVar3 = thunk_FUN_00494e6c(0x38);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        local_c = 0x3f800000;
        local_8 = 0x3f800000;
        local_14 = 0;
        local_10 = 0;
        uVar4 = FUN_006a0cd3(iVar2,&local_14,&local_c,2,0x3f000000);
      }
      *(undefined4 *)(in_ECX + 0xe4) = uVar4;
      FUN_006a07fa(1);
      FUN_006a0811(0x3f4ccccd);
      uVar4 = 1;
    }
  }
  return uVar4;
}


