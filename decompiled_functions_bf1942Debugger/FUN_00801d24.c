/*
 * Program: BF1942_r.exe
 * Function: FUN_00801d24
 * Entry: 00801d24
 * Naming: address-based
 */


bool FUN_00801d24(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 local_8 [4];
  
  piVar3 = (int *)FUN_008013d1(local_8,&stack0x00000004);
  iVar2 = *piVar3;
  iVar1 = *(int *)(in_ECX + 0x2c);
  *(int *)(in_ECX + 0x40) = iVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return iVar2 != iVar1;
}


