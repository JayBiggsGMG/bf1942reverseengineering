/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d6fb
 * Entry: 0076d6fb
 * Naming: address-based
 */


void FUN_0076d6fb(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_006bac28();
  piVar1 = in_ECX + 2;
  FUN_006bac28();
  piVar2 = in_ECX + 4;
  FUN_006bac28();
  uVar5 = thunk_FUN_00494ed3(*piVar1 << 1);
  in_ECX[1] = uVar5;
  uVar5 = thunk_FUN_00494ed3(*piVar2 << 1);
  in_ECX[3] = uVar5;
  FUN_006bb159(*piVar1 << 1);
  FUN_006bb159(*piVar2 << 1);
  iVar3 = *piVar2;
  iVar4 = *piVar1;
  FUN_00601cbf(local_3c,"Code: %i  Vertices: %i  Indices: %i",*in_ECX,iVar4,iVar3);
  pcVar6 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pcVar6);
  FUN_006c7650(local_20,(iVar3 + iVar4) * 2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


