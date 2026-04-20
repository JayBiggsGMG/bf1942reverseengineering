/*
 * Program: BF1942_r.exe
 * Function: FUN_005b1021
 * Entry: 005b1021
 * Naming: address-based
 */


void FUN_005b1021(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int in_ECX;
  int iVar5;
  char *pcVar6;
  
  piVar1 = *(int **)(in_ECX + 0x1b4);
  iVar5 = 0;
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 0xc))();
    if (iVar3 != 0xc4c2) {
      pcVar6 = "";
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x4c))();
      bVar2 = std::operator!=(pbVar4,pcVar6);
      if (bVar2) {
        iVar3 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
        if ((iVar3 != 0) && (0 < *(int *)(in_ECX + 0x210))) {
          do {
            FUN_005b99e4();
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(in_ECX + 0x210));
        }
      }
    }
  }
  return;
}


