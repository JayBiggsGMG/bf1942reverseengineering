/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea78d
 * Entry: 006ea78d
 * Naming: address-based
 */


void FUN_006ea78d(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b7f500;
  in_ECX[1] = &PTR_LAB_00b7f4c8;
  iVar1 = *(int *)in_ECX[9];
  uVar2 = FUN_006e72f8(1);
  uVar2 = FUN_006e7331(uVar2);
  (**(code **)(iVar1 + 0x24))
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10),uVar2);
  FUN_006ea1e9();
  (**(code **)(*(int *)in_ECX[9] + 4))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  FUN_006e719e();
  return;
}


