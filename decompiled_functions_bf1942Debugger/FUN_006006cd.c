/*
 * Program: BF1942_r.exe
 * Function: FUN_006006cd
 * Entry: 006006cd
 * Naming: address-based
 */


void FUN_006006cd(int param_1,undefined4 param_2)

{
  float *pfVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int in_ECX;
  
  if (param_1 == 2) {
    *(undefined1 *)(in_ECX + 0x11e) = 1;
    param_1 = 2;
  }
  else if (param_1 == 3) {
    *(undefined1 *)(in_ECX + 0x11e) = 0;
    param_1 = 3;
  }
  else if (param_1 == 0x15) {
    piVar4 = (int *)FUN_004d4ccf();
    if (piVar4 == (int *)0x0) {
      return;
    }
    cVar3 = (**(code **)(*piVar4 + 0x94))();
    if (cVar3 == '\0') {
      return;
    }
    *(undefined1 *)(in_ECX + 0x105) = 1;
    iVar2 = *(int *)(in_ECX + 0x60);
    pfVar1 = (float *)(iVar2 + 0xd4);
    *pfVar1 = *pfVar1 * 0.25;
    pfVar1 = (float *)(iVar2 + 0xd0);
    *pfVar1 = *pfVar1 * 0.25;
    return;
  }
  FUN_005de2ac(param_1,param_2);
  return;
}


