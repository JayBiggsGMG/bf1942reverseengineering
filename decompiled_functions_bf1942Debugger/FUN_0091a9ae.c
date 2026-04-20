/*
 * Program: BF1942_r.exe
 * Function: FUN_0091a9ae
 * Entry: 0091a9ae
 * Naming: address-based
 */


void FUN_0091a9ae(void)

{
  int iVar1;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar2 = (int *)in_ECX[0xc];
  *in_ECX = &PTR_FUN_00bc15d8;
  for (; piVar2 != (int *)in_ECX[0xd]; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x50))(1);
    }
  }
  if ((int *)in_ECX[1] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[1] + 0x50))(1);
  }
  iVar1 = in_ECX[0x20];
  if (iVar1 != 0) {
    thunk_FUN_0091a6e1();
    thunk_FUN_00494f3a(iVar1);
  }
  FUN_0091a225();
  thunk_FUN_00480254();
  thunk_FUN_004b27d7();
  FUN_0091a151();
  FUN_006c98cd();
  FUN_0071bd11();
  FUN_0091a6b0();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 3));
  *in_ECX = &PTR_LAB_00bc1598;
  return;
}


