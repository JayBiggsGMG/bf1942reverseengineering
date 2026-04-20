/*
 * Program: BF1942_r.exe
 * Function: FUN_007abd89
 * Entry: 007abd89
 * Naming: address-based
 */


void FUN_007abd89(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  in_ECX[0xc] = 0x3f800000;
  in_ECX[1] = 0;
  in_ECX[8] = 0;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[9] = 0xffffffff;
  *(undefined1 *)(in_ECX + 0xb) = 0;
  *in_ECX = &PTR_FUN_00b92ddc;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xe));
  _vector_constructor_iterator_
            (in_ECX + 0x2c,0x1c,10,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  iVar1 = thunk_FUN_00494e6c(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007c32f7();
  }
  in_ECX[5] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007bed4c();
  }
  in_ECX[6] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0x34);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007bf044();
  }
  in_ECX[7] = uVar2;
  return;
}


