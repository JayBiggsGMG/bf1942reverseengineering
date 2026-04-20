/*
 * Program: BF1942_r.exe
 * Function: FUN_005f866f
 * Entry: 005f866f
 * Naming: address-based
 */


int FUN_005f866f(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0x71) == '\0') goto LAB_005f86c8;
  iVar1 = (**(code **)(*in_ECX + 0x10))();
  if (*(int **)(iVar1 + 0x5c) == (int *)0x0) {
    piVar2 = (int *)FUN_0057b6ea(0x94b1,0xc4c2);
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 8))(0xb54616fc);
      goto LAB_005f868f;
    }
    in_ECX[0x1e] = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x5c) + 8))(0xb54616fc);
LAB_005f868f:
    in_ECX[0x1e] = iVar1;
  }
  *(undefined1 *)((int)in_ECX + 0x71) = 0;
LAB_005f86c8:
  return in_ECX[0x1e];
}


