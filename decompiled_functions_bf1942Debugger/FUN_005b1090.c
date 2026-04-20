/*
 * Program: BF1942_r.exe
 * Function: FUN_005b1090
 * Entry: 005b1090
 * Naming: address-based
 */


int FUN_005b1090(void)

{
  bool bVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  char *pcVar6;
  
  piVar5 = *(int **)(in_ECX + 0x1b4);
  if ((piVar5 != (int *)0x0) && (iVar2 = (**(code **)(*piVar5 + 0xc))(), iVar2 != 0xc4c2)) {
    pcVar6 = "";
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar5 + 0x4c))();
    bVar1 = std::operator==(pbVar3,pcVar6);
    if ((!bVar1) && (iVar2 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1), iVar2 != 0)) {
      iVar2 = *(int *)(in_ECX + 0x210);
      iVar4 = 0;
      if (iVar2 < 1) {
        return 0;
      }
      piVar5 = *(int **)(in_ECX + 0x204);
      do {
        if (*(char *)(*piVar5 + 0x125) == '\0') {
          iVar4 = iVar4 + 1;
        }
        piVar5 = piVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return iVar4;
    }
  }
  return 0;
}


