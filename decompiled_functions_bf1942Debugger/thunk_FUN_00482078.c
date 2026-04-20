/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00482078
 * Entry: 0040339b
 * Naming: address-based
 */


void thunk_FUN_00482078(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  
  uVar2 = thunk_FUN_004284dc();
  uVar1 = param_1;
  if (uVar2 < param_1) {
    puVar4 = &stack0x00000008;
    iVar3 = thunk_FUN_004284dc(puVar4);
    thunk_FUN_0042cfb7(*(undefined4 *)(in_ECX + 8),uVar1 - iVar3,puVar4);
  }
  else {
    uVar2 = thunk_FUN_004284dc();
    if (uVar1 < uVar2) {
      thunk_FUN_00480749(&param_1,uVar1 * 0x1c + *(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return;
}


