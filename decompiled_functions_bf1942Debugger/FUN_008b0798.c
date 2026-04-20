/*
 * Program: BF1942_r.exe
 * Function: FUN_008b0798
 * Entry: 008b0798
 * Naming: address-based
 */


void FUN_008b0798(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *in_ECX;
  
  if (in_ECX[0xb] != -1) {
    if ((char)in_ECX[3] != '\0') {
      cVar2 = (**(code **)(*in_ECX + 0x68))();
      if (cVar2 != '\0') {
        iVar1 = *DAT_00d35248;
        uVar3 = FUN_007fafc6();
        piVar4 = (int *)(**(code **)(iVar1 + 0xdc))(0,uVar3);
        (**(code **)(*piVar4 + 4))(in_ECX[0xb]);
      }
    }
    iVar1 = in_ECX[0xb];
    puVar5 = (undefined4 *)FUN_007f13a4(iVar1);
    if (puVar5 != (undefined4 *)0x0) {
      FUN_0084797f(iVar1);
      (**(code **)*puVar5)(1);
    }
    in_ECX[0xb] = -1;
  }
  return;
}


