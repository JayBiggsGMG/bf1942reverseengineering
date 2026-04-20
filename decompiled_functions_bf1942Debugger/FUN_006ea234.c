/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea234
 * Entry: 006ea234
 * Naming: address-based
 */


void FUN_006ea234(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  piVar1 = (int *)in_ECX[0xb];
  *in_ECX = &PTR_FUN_00b7f41c;
  in_ECX[1] = &PTR_LAB_00b7f3e4;
  iVar2 = *(int *)in_ECX[3];
  uVar3 = (**(code **)(*piVar1 + 0x30))(1);
  uVar3 = (**(code **)(*piVar1 + 0x34))(uVar3);
  (**(code **)(iVar2 + 0x24))
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4),uVar3);
  FUN_006ea1e9();
  (**(code **)(*(int *)in_ECX[3] + 4))();
  if ((int *)in_ECX[0xc] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xc] + 4))();
  }
  if ((int *)in_ECX[0xb] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xb] + 4))();
  }
                    /* WARNING: Could not recover jumptable at 0x006ea299. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  return;
}


