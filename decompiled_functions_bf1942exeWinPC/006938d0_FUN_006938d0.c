// Function: FUN_006938d0
// Address: 006938d0


void __fastcall FUN_006938d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0091c3c0;
  param_1[4] = &PTR_LAB_0091c39c;
  param_1[5] = &PTR_LAB_0091c360;
  FUN_00671e70(param_1);
  puVar2 = param_1 + 10;
  iVar1 = 6;
  do {
    (**(code **)(*(int *)*puVar2 + 4))();
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00694360();
                    /* WARNING: Could not recover jumptable at 0x0069391d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x20));
  return;
}


