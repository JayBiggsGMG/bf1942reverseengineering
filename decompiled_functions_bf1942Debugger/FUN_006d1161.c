/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1161
 * Entry: 006d1161
 * Naming: address-based
 */


void FUN_006d1161(void)

{
  undefined4 *in_ECX;
  undefined4 unaff_ESI;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)in_ECX[7];
  *in_ECX = &PTR_LAB_00b7d998;
  for (; puVar1 != (undefined4 *)in_ECX[8]; puVar1 = puVar1 + 1) {
    (**(code **)(*(int *)*puVar1 + 4))();
  }
  thunk_FUN_0042d3e9();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x10));
  FUN_006d006d();
  FUN_006d1040();
  FUN_006cf0ba();
  if ((int *)in_ECX[5] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[5] + 4))();
  }
  FUN_006d1073(&stack0xfffffffc,*(undefined4 *)in_ECX[3],(undefined4 *)in_ECX[3]);
  thunk_FUN_00494f3a(in_ECX[3],unaff_ESI);
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}


