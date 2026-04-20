/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad050
 * Entry: 006ad050
 * Naming: address-based
 */


undefined4 FUN_006ad050(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  int *in_EDX;
  undefined4 *puVar4;
  float10 fVar5;
  
  if (in_EDX != (int *)0x0) {
    puVar4 = in_ECX;
    for (iVar3 = 0x2f; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    in_ECX[0x30] = 0;
    in_ECX[0x31] = 0;
    in_ECX[0x32] = 0;
    in_ECX[0x33] = 0;
    iVar3 = 0;
    do {
      cVar1 = (**(code **)(*in_EDX + 0x20))(iVar3);
      if (cVar1 != '\0') {
        FUN_006ace71(iVar3,1);
        FUN_006acea1(iVar3,0);
        cVar1 = (**(code **)(*in_EDX + 100))(iVar3);
        FUN_006aced1(iVar3,cVar1 != '\0');
      }
      cVar1 = (**(code **)(*in_EDX + 0x1c))(iVar3);
      if (cVar1 != '\0') {
        FUN_006ace71(iVar3,1);
        fVar5 = (float10)(**(code **)(*in_EDX + 0x5c))(iVar3);
        thunk_FUN_00477997(iVar3,(float)fVar5);
        uVar2 = (**(code **)(*in_EDX + 0x60))(iVar3);
        FUN_006acea1(iVar3,uVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x2f);
  }
  return 1;
}


