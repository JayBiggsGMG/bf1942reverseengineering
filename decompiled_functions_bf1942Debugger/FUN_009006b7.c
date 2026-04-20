/*
 * Program: BF1942_r.exe
 * Function: FUN_009006b7
 * Entry: 009006b7
 * Naming: address-based
 */


void FUN_009006b7(float param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *in_EDX;
  uint uVar5;
  char local_28 [32];
  int local_8;
  
  if (param_1 < 0.0) {
    *in_EDX = 0x2d;
  }
  uVar5 = (uint)(param_1 < 0.0);
  iVar2 = FUN_00921ea8();
  if (iVar2 == 0) {
    in_EDX[uVar5] = 0x30;
    uVar5 = uVar5 + 1;
  }
  else {
    iVar4 = 0;
    do {
      iVar3 = iVar2 / 10;
      local_28[iVar4] = (char)(iVar2 % 10) + '0';
      iVar4 = iVar4 + 1;
      iVar2 = iVar3;
    } while (iVar3 != 0);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      in_EDX[uVar5] = local_28[iVar4 + -1];
      uVar5 = uVar5 + 1;
    }
  }
  if (local_8 != 0) {
    in_EDX[uVar5] = 0x2e;
    uVar5 = uVar5 + 1;
    iVar2 = local_8;
    if (0 < local_8) {
      do {
        cVar1 = FUN_00921ea8();
        in_EDX[uVar5] = cVar1 + '0';
        uVar5 = uVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  in_EDX[uVar5] = 0;
  return;
}


