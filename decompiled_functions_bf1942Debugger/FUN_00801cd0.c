/*
 * Program: BF1942_r.exe
 * Function: FUN_00801cd0
 * Entry: 00801cd0
 * Naming: address-based
 */


bool FUN_00801cd0(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  bool bVar3;
  undefined1 local_8 [4];
  
  piVar2 = (int *)FUN_008013d1(local_8,&stack0x00000004);
  iVar1 = *piVar2;
  bVar3 = iVar1 != *(int *)(in_ECX + 0x2c);
  if (bVar3) {
    FUN_0082f782(*(undefined4 *)(iVar1 + 0x28));
    FUN_0082f7b6(*(undefined4 *)(*(int *)(in_ECX + 0x40) + 0x28));
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return bVar3;
}


