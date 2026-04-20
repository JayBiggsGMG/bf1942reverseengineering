/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a933
 * Entry: 0061a933
 * Naming: address-based
 */


void FUN_0061a933(undefined1 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  FUN_006177a6();
  _vector_constructor_iterator_
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x440),0x20,0x100,FUN_0061785b);
  *(undefined4 *)(in_ECX + 0x24c0) = 0;
  *(undefined4 *)(in_ECX + 0x24c4) = 0;
  *(undefined1 *)(in_ECX + 0x24c8) = param_1;
  *(undefined1 *)(in_ECX + 0x24c9) = param_1;
  *(undefined1 *)(in_ECX + 0x24ca) = 0;
  *(undefined4 *)(in_ECX + 0x24cc) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x24d4));
  FUN_0061a8f7();
  puVar1 = (undefined4 *)(in_ECX + 0x2480);
  iVar2 = 0x10;
  do {
    puVar1[-0x10] = 0;
    *puVar1 = 0x200;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(int *)(in_ECX + 0x2440 + *(int *)(in_ECX + 0x24c0) * 4) = in_ECX;
  *(undefined4 *)(in_ECX + 0x2480 + *(int *)(in_ECX + 0x24c0) * 4) = 0x200;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x440),"GlobalTimer");
  *(int *)(in_ECX + 0x24cc) = *(int *)(in_ECX + 0x24cc) + 1;
  return;
}


