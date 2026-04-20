/*
 * Program: BF1942_r.exe
 * Function: FUN_004c16ed
 * Entry: 004c16ed
 * Naming: address-based
 */


void FUN_004c16ed(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b32038;
  puVar3 = (undefined4 *)0x0;
  if ((undefined4 *)in_ECX[0x11] != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)in_ECX[0x11];
  }
  puVar1 = (undefined4 *)in_ECX[0x11];
  for (; puVar3 != puVar1; puVar3 = (undefined4 *)*puVar3) {
    iVar2 = puVar3[2];
    if (iVar2 != 0) {
      FUN_004c19aa();
      thunk_FUN_00494f3a(iVar2);
    }
  }
  FUN_004c167d();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 9));
                    /* WARNING: Could not recover jumptable at 0x004c173e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 2));
  return;
}


