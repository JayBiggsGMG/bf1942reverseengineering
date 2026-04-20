/*
 * Program: BF1942_r.exe
 * Function: FUN_005e34aa
 * Entry: 005e34aa
 * Naming: address-based
 */


void FUN_005e34aa(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  float local_8;
  
  FUN_005acfbf();
  iVar2 = in_ECX[0x13];
  if (((float)in_ECX[0x49] < 0.0) && (in_ECX[0x14] == 0)) {
    in_ECX[0x49] = 0x3f000000;
    (**(code **)(*in_ECX + 0x28))(0,1);
    (**(code **)(*in_ECX + 0x28))(0x1000,0);
  }
  local_8 = -1.0;
  piVar3 = (int *)(**(code **)(*in_ECX + 0x78))();
  if (piVar3 != (int *)0x0) {
    do {
      iVar4 = (**(code **)(*(int *)piVar3[0x13] + 0xc))();
      if (iVar4 == 0x9475) {
        iVar4 = piVar3[0x13];
        if (*(char *)(iVar4 + 0x1ec) != '\0') {
          (**(code **)(*in_ECX + 0x98))(0,0);
        }
        fVar1 = *(float *)(iVar4 + 0x1f8);
        if (local_8 < fVar1) {
          local_8 = fVar1;
        }
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0x78))();
    } while (piVar3 != (int *)0x0);
    if (0.0 <= local_8) {
      *(float *)(iVar2 + 0x21c) = local_8;
    }
  }
  return;
}


