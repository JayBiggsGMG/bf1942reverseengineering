/*
 * Program: BF1942_r.exe
 * Function: FUN_008af5ec
 * Entry: 008af5ec
 * Naming: address-based
 */


void FUN_008af5ec(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  
  if (((in_ECX[in_ECX[2] + 0xb] != -1) && (in_ECX[2] != 0)) && ((char)in_ECX[3] != '\0')) {
    cVar1 = (**(code **)(*in_ECX + 0x68))();
    if (cVar1 != '\0') {
      iVar4 = *DAT_00d35248;
      uVar2 = FUN_007fafc6();
      piVar3 = (int *)(**(code **)(iVar4 + 0xdc))(in_ECX[2],uVar2);
      (**(code **)(*piVar3 + 0xc))(in_ECX[in_ECX[2] + 0xb]);
    }
  }
  piVar3 = in_ECX + 5;
  if (piVar3 != (int *)0x0) {
    iVar4 = 6;
    do {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0x14))();
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}


