/*
 * Program: BF1942_r.exe
 * Function: FUN_0076cfad
 * Entry: 0076cfad
 * Naming: address-based
 */


void FUN_0076cfad(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *in_ECX = &PTR_LAB_00b8a730;
  in_ECX[4] = &PTR_LAB_00b8a70c;
  in_ECX[5] = &PTR_LAB_00b8a6d0;
  FUN_0074ec2c(in_ECX);
  puVar2 = in_ECX + 10;
  iVar1 = 6;
  do {
    (**(code **)(*(int *)*puVar2 + 4))();
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0076ce9e();
                    /* WARNING: Could not recover jumptable at 0x0076cff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x20));
  return;
}


