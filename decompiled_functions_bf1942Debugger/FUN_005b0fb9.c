/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0fb9
 * Entry: 005b0fb9
 * Naming: address-based
 */


void FUN_005b0fb9(void)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  char *pcVar5;
  
  iVar4 = 0;
  if (*(int **)(in_ECX + 0x1b4) != (int *)0x0) {
    pcVar5 = "";
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(**(int **)(in_ECX + 0x1b4) + 0x4c))();
    bVar1 = std::operator!=(pbVar2,pcVar5);
    if ((bVar1) && (DAT_00c06104 != (int *)0x0)) {
      iVar3 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
      if ((iVar3 != 0) && (0 < *(int *)(in_ECX + 0x210))) {
        do {
          (**(code **)(*DAT_00c06104 + 0x54))(*(undefined4 *)(*(int *)(in_ECX + 0x204) + iVar4 * 4))
          ;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(in_ECX + 0x210));
      }
    }
  }
  return;
}


