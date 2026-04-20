/*
 * Program: BF1942_r.exe
 * Function: FUN_006f9b73
 * Entry: 006f9b73
 * Naming: address-based
 */


undefined4 FUN_006f9b73(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_0060207d();
  FUN_00601e9b();
  piVar1 = (int *)FUN_006f8f0f(local_3c,local_20,0);
  uVar4 = 0;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 8))(0x7a12b);
    piVar3 = (int *)(**(code **)(*piVar1 + 8))(0x7a12c);
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(0x7a12a);
    uVar4 = 0;
    if (piVar2 == (int *)0x0) {
      if (piVar3 == (int *)0x0) {
        if (piVar1 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar1 + 0x1c))(param_1);
        }
      }
      else {
        piVar1 = (int *)(**(code **)(*DAT_00c4d2a0 + 0xc))(param_1,2,0,0);
        uVar4 = 0;
        if (piVar1 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x20))(piVar1);
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    else {
      uVar4 = (**(code **)(*piVar2 + 0x20))(param_1);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return uVar4;
}


