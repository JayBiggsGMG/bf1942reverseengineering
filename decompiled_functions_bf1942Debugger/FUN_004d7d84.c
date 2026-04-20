/*
 * Program: BF1942_r.exe
 * Function: FUN_004d7d84
 * Entry: 004d7d84
 * Naming: address-based
 */


undefined4 FUN_004d7d84(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined1 local_8 [4];
  
  if ((param_1 != (int *)0x0) && (iVar1 = (**(code **)(*param_1 + 8))(0xc378), iVar1 != 0)) {
    piVar2 = (int *)FUN_004d6c77(local_8,in_ECX + 0x60);
    if (*piVar2 == *(int *)(in_ECX + 0x58)) {
      return 0;
    }
    FUN_004d6cbf(*(undefined4 *)(in_ECX + 0x40),&param_1);
    piVar2 = (int *)FUN_004d789f(in_ECX + 0x60);
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_004d7cf8(param_1);
      *(undefined1 *)(iVar1 + 0x40) = 1;
    }
    return 1;
  }
  return 0;
}


