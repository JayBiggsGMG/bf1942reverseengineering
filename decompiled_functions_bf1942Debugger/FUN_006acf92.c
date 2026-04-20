/*
 * Program: BF1942_r.exe
 * Function: FUN_006acf92
 * Entry: 006acf92
 * Naming: address-based
 */


undefined4 FUN_006acf92(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  int *in_EDX;
  undefined4 *puVar4;
  float10 fVar5;
  
  if (in_EDX == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar4 = in_ECX;
    for (iVar3 = 0x37; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    in_ECX[0x38] = 0;
    in_ECX[0x39] = 0;
    in_ECX[0x3a] = 0;
    in_ECX[0x3b] = 0;
    iVar3 = 0;
    do {
      cVar1 = (**(code **)(*in_EDX + 0x20))(iVar3);
      if (cVar1 != '\0') {
        FUN_004e731c(iVar3,1);
        FUN_006ace41(iVar3,0);
        cVar1 = (**(code **)(*in_EDX + 100))(iVar3);
        if (cVar1 == '\0') {
          uVar2 = 0;
        }
        else {
          uVar2 = 0x3f800000;
        }
        thunk_FUN_00422159(iVar3,uVar2);
      }
      cVar1 = (**(code **)(*in_EDX + 0x1c))(iVar3);
      if (cVar1 != '\0') {
        FUN_004e731c(iVar3,1);
        fVar5 = (float10)(**(code **)(*in_EDX + 0x5c))(iVar3);
        thunk_FUN_00422159(iVar3,(float)fVar5);
        uVar2 = (**(code **)(*in_EDX + 0x60))(iVar3);
        FUN_006ace41(iVar3,uVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x37);
    uVar2 = 1;
  }
  return uVar2;
}


