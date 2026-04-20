/*
 * Program: BF1942_r.exe
 * Function: FUN_0070077b
 * Entry: 0070077b
 * Naming: address-based
 */


void FUN_0070077b(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b822d8;
  in_ECX[4] = &PTR_LAB_00b822a4;
  FUN_00700429(0);
  if (in_ECX[10] != 0) {
    _BinkClose_4(in_ECX[10]);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x13));
  if ((int *)in_ECX[9] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007007b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[9] + 4))();
    return;
  }
  return;
}


