/*
 * Program: BF1942_r.exe
 * Function: FUN_00905c9e
 * Entry: 00905c9e
 * Naming: address-based
 */


void FUN_00905c9e(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = *(int *)(in_ECX + 4);
  if (*(uint *)(iVar2 + 0x1c) < 0x10) {
    pcVar3 = (char *)(iVar2 + 8);
  }
  else {
    pcVar3 = *(char **)(iVar2 + 8);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pcVar3);
  uVar4 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                    (local_20,".dif",0);
  if (uVar4 == *(uint *)npos_exref) {
    uVar1 = 0x3f800000;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 0x28) + 0x1c);
  }
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  *(float *)(in_ECX + 0x10) = 1.0 / *(float *)(in_ECX + 0xc);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


