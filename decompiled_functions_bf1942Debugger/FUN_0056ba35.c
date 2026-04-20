/*
 * Program: BF1942_r.exe
 * Function: FUN_0056ba35
 * Entry: 0056ba35
 * Naming: address-based
 */


void FUN_0056ba35(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *in_ECX;
  int iVar8;
  
  iVar2 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if ((((iVar2 != 0) || ((int *)in_ECX[0x106] == (int *)0x0)) ||
      (cVar1 = (**(code **)(*(int *)in_ECX[0x106] + 0x50))(), cVar1 == '\0')) &&
     ((((in_ECX[0xfa] == -1 ||
        (iVar2 = (**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]), iVar2 == 0)) ||
       ((*(byte *)(iVar2 + 4) & 1) == 0)) &&
      ((uVar3 = FUN_006afde3(), (uVar3 & 2) == 0 && (in_ECX[0x114] != -1)))))) {
    iVar2 = in_ECX[0x13];
    if ((in_ECX[0xfa] == -1) ||
       (((piVar4 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(in_ECX[0xfa]), piVar4 == (int *)0x0 ||
         (iVar5 = (**(code **)(*(int *)piVar4[0x13] + 0x1c))(), iVar5 != *(int *)(iVar2 + 0x354)))
        || (iVar2 = (**(code **)(*piVar4 + 0xdc))(), iVar2 != 0)))) {
      iVar2 = (**(code **)(*DAT_00c285d4 + 0x20))(in_ECX[0x114]);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*DAT_00c285d4 + 0x24))(in_ECX[0x114]);
      }
      iVar2 = *(int *)(iVar2 + 0x4c);
      iVar5 = thunk_FUN_0047360f();
      if (iVar5 == 0) {
        return;
      }
      piVar4 = *(int **)(iVar2 + 0x224);
      iVar5 = *piVar4;
      for (; piVar4 != *(int **)(iVar2 + 0x228); piVar4 = piVar4 + 1) {
        iVar8 = *piVar4;
        if (*(int *)(in_ECX[0xf7] + iVar8 * 4) != -1) {
          piVar6 = (int *)(**(code **)(in_ECX[0x47] + 0x14))(iVar8);
          iVar7 = (**(code **)(*piVar6 + 0xdc))();
          if (iVar7 != 0) {
            if (0 < iVar8) goto LAB_0056bb68;
            break;
          }
        }
      }
      iVar8 = iVar5;
    }
    else {
      iVar8 = 0xb;
    }
LAB_0056bb68:
    (**(code **)(*in_ECX + 0xdc))(iVar8);
  }
  return;
}


