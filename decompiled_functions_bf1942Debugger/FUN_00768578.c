/*
 * Program: BF1942_r.exe
 * Function: FUN_00768578
 * Entry: 00768578
 * Naming: address-based
 */


void FUN_00768578(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *in_ECX = &PTR_LAB_00b89ecc;
  in_ECX[4] = &PTR_LAB_00b89ea8;
  in_ECX[5] = &PTR_LAB_00b89e6c;
  FUN_0073f69d(in_ECX);
  puVar2 = in_ECX + 10;
  iVar1 = 6;
  do {
    (**(code **)(*(int *)*puVar2 + 4))();
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00768459();
                    /* WARNING: Could not recover jumptable at 0x007685bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x20));
  return;
}


