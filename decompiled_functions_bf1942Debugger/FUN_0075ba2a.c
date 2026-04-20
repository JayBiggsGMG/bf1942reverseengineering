/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ba2a
 * Entry: 0075ba2a
 * Naming: address-based
 */


void FUN_0075ba2a(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  
  bVar2 = false;
  bVar1 = false;
  iVar3 = DAT_00bfe838 + -1;
  iVar7 = 0;
  iVar4 = DAT_00bfe838;
  if (0 < iVar3) {
    do {
      iVar6 = 0;
      if (0 < iVar3) {
        do {
          FUN_00714d6e(iVar6,iVar7);
          iVar3 = FUN_00921ea8();
          if (iVar3 <= param_1) {
            bVar1 = true;
          }
          if (param_2 <= iVar3) {
            bVar2 = true;
          }
          iVar6 = iVar6 + 1;
          iVar4 = DAT_00bfe838;
        } while (iVar6 < DAT_00bfe838 + -1);
      }
      iVar7 = iVar7 + 1;
      iVar3 = iVar4 + -1;
    } while (iVar7 < iVar3);
    if (bVar2) {
      if (bVar1) {
        uVar5 = 2;
      }
      else {
        uVar5 = 3;
      }
      goto LAB_0075baad;
    }
  }
  uVar5 = 1;
LAB_0075baad:
  *(undefined4 *)(in_ECX + 0x1c) = uVar5;
  return;
}


