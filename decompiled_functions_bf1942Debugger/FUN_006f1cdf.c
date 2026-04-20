/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1cdf
 * Entry: 006f1cdf
 * Naming: address-based
 */


void FUN_006f1cdf(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = (int *)(in_ECX + 8);
  if (*piVar1 == 0) {
    FUN_006cdaca(DAT_00c4d2a0);
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)();
    }
  }
  iVar2 = *(int *)*piVar1;
  uVar3 = FUN_006f1b3a(local_20,param_1);
  (**(code **)(iVar2 + 0x14))(uVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


