/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5388
 * Entry: 004f5388
 * Naming: address-based
 */


void FUN_004f5388(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = FUN_004ef29c();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = FUN_004ef29c(puVar4);
    FUN_004f47c7(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = FUN_004ef29c();
    if (uVar1 < uVar2) {
      FUN_004f4782(&param_1,uVar1 * 0x20 + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


