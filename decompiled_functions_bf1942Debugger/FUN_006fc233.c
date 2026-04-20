/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc233
 * Entry: 006fc233
 * Naming: address-based
 */


void FUN_006fc233(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b819f0;
  in_ECX[1] = &PTR_LAB_00b819e0;
  FUN_006fb7dd();
  piVar1 = (int *)0x0;
  if ((undefined4 *)in_ECX[4] != (undefined4 *)0x0) {
    piVar1 = *(int **)in_ECX[4];
  }
  if (piVar1 != (int *)in_ECX[4]) {
    do {
      (**(code **)(*(int *)piVar1[2] + 4))();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)in_ECX[4]);
  }
  FUN_006fabca();
  FUN_006faaf6();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x16));
  thunk_FUN_004838e0();
  if ((int *)in_ECX[0x10] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x10] + 4))();
  }
  if ((int *)in_ECX[0xf] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xf] + 4))();
  }
  thunk_FUN_00426320();
  FUN_006fbd3d();
  FUN_006f9d7a();
  return;
}


