/*
 * Program: BF1942_r.exe
 * Function: FUN_006bda05
 * Entry: 006bda05
 * Naming: address-based
 */


void FUN_006bda05(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7c240;
  FUN_006bd55a();
  if ((int *)in_ECX[0xb9] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xb9] + 4))();
  }
  if ((int *)in_ECX[0xb8] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xb8] + 4))();
  }
  if ((int *)in_ECX[0xb7] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xb7] + 4))();
  }
  if ((int *)in_ECX[0x11] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x11] + 4))();
  }
  if ((int *)in_ECX[0x10] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x10] + 4))();
  }
  if ((int *)in_ECX[0xf] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xf] + 4))();
  }
  if ((int *)in_ECX[0xe] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xe] + 4))();
  }
  if ((int *)in_ECX[0xd] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xd] + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 6));
  FUN_006bbe43();
  return;
}


