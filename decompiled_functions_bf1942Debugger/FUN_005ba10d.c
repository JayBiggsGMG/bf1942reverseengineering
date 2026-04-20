/*
 * Program: BF1942_r.exe
 * Function: FUN_005ba10d
 * Entry: 005ba10d
 * Naming: address-based
 */


void FUN_005ba10d(int *param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
  if ((iVar2 == 0x9493) &&
     (piVar3 = (int *)(**(code **)(*param_1 + 0x24))(0xc4a4,0xc4a4), piVar3 != (int *)0x0)) {
    iVar2 = *(int *)(in_ECX + 0x154);
    if (iVar2 == -1) {
      (**(code **)(*param_1 + 0xd0))(-*(float *)(in_ECX + 0x178));
    }
    else {
      fVar1 = (float)iVar2;
      if (iVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (fVar1 <= *(float *)(in_ECX + 0x178)) {
        (**(code **)(*piVar3 + 0x14))();
        (**(code **)(*piVar3 + 0x1c))();
        fVar1 = (float)-*(int *)(in_ECX + 0x154);
        if (-*(int *)(in_ECX + 0x154) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        (**(code **)(*param_1 + 0xd0))(fVar1);
      }
      else {
        (**(code **)(*piVar3 + 0x14))();
        (**(code **)(*piVar3 + 0x1c))();
        (**(code **)(*param_1 + 0xd0))(-*(float *)(in_ECX + 0x178));
      }
      iVar2 = FUN_00921ea8();
      *(int *)(in_ECX + 0x154) = *(int *)(in_ECX + 0x154) - iVar2;
    }
  }
  return;
}


