/*
 * Program: BF1942_r.exe
 * Function: FUN_0042d780
 * Entry: 0042d780
 * Naming: address-based
 */


undefined4 FUN_0042d780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_60 [12];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  (**(code **)(*DAT_00c285d8 + 0x48))(param_1);
  iVar1 = (**(code **)(*DAT_00c285d8 + 0x44))();
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*DAT_00c285d8 + 0x44))();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x2c))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))(&param_2);
      thunk_FUN_0042d73c();
      puVar3 = (undefined4 *)thunk_FUN_0041d2fd();
      puVar5 = local_60;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      thunk_FUN_0042d6eb();
      local_30 = param_2;
      uStack_2c = param_3;
      uStack_28 = param_4;
      (**(code **)(*piVar2 + 0x40))(local_60);
      (**(code **)(*piVar2 + 0x28))(0x40000,0);
      (**(code **)(*piVar2 + 0x10))();
    }
    uVar4 = thunk_FUN_0042029c();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar4;
}


