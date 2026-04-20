/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c2e9
 * Entry: 0070c2e9
 * Naming: address-based
 */


void FUN_0070c2e9(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b82f28;
  in_ECX[1] = &PTR_LAB_00b82f14;
  in_ECX[2] = &PTR_LAB_00b82f04;
  FUN_006316ba();
  if (in_ECX[0x13] != 0) {
    FUN_0070c2b1(in_ECX);
    (**(code **)(*(int *)in_ECX[0x13] + 4))();
  }
  if ((int *)in_ECX[0x26] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x26] + 4))();
  }
  if ((int *)in_ECX[0x25] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x25] + 4))();
  }
  if ((int *)in_ECX[0x24] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x24] + 4))();
  }
  if ((int *)in_ECX[0x12] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x12] + 4))();
  }
                    /* WARNING: Could not recover jumptable at 0x0070c35c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb));
  return;
}


