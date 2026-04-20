/*
 * Program: BF1942_r.exe
 * Function: FUN_005b046c
 * Entry: 005b046c
 * Naming: address-based
 */


undefined4 FUN_005b046c(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  char *pcVar5;
  
  piVar1 = *(int **)(in_ECX + 0x1b4);
  if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0xc))(), iVar3 != 0xc4c2)) {
    pcVar5 = "";
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x4c))();
    bVar2 = std::operator!=(pbVar4,pcVar5);
    if ((bVar2) && (iVar3 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1), iVar3 != 0)) {
      return *(undefined4 *)(in_ECX + 0x210);
    }
  }
  return 0;
}


