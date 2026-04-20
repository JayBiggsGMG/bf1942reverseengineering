/*
 * Program: BF1942_r.exe
 * Function: FUN_008af93b
 * Entry: 008af93b
 * Naming: address-based
 */


void FUN_008af93b(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *in_ECX;
  
  piVar1 = in_ECX + param_1 + 0xb;
  if (*piVar1 != -1) {
    cVar3 = (**(code **)(*in_ECX + 0x68))();
    if ((cVar3 != '\0') && ((param_1 != in_ECX[2] || ((char)in_ECX[3] == '\0')))) {
      iVar2 = *DAT_00d35248;
      uVar4 = FUN_007fafc6();
      piVar5 = (int *)(**(code **)(iVar2 + 0xdc))(param_1,uVar4);
      (**(code **)(*piVar5 + 4))(*piVar1);
      if (param_1 == in_ECX[2]) {
        *(undefined1 *)(in_ECX + 3) = 0;
      }
    }
    iVar2 = *piVar1;
    puVar6 = (undefined4 *)FUN_007f13a4(iVar2);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_0084797f(iVar2);
      (**(code **)*puVar6)(1);
    }
    *piVar1 = -1;
  }
  return;
}


