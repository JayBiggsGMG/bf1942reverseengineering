/*
 * Program: BF1942_r.exe
 * Function: FUN_005b04f2
 * Entry: 005b04f2
 * Naming: address-based
 */


void FUN_005b04f2(char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  float10 fVar5;
  
  iVar1 = in_ECX[0x13];
  if (*(float *)(iVar1 + 0x3dc) < 0.0) {
    return;
  }
  iVar2 = in_ECX[0x14];
  iVar4 = 0;
  if (((iVar2 != 0) && (*(int **)(iVar2 + 0x4c) != (int *)0x0)) &&
     (iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar3 == 0x9493)) {
    iVar4 = iVar2;
  }
  in_ECX[0x7c] = -0x40800000;
  if (param_1 == '\0') {
    if (((float)in_ECX[0x7d] <= 0.0) || (10000.0 <= (float)in_ECX[0x7d])) {
      if (((float)in_ECX[0x7d] < 0.0) && (0.0 < (float)in_ECX[0x7e])) {
        in_ECX[0x7d] = in_ECX[0x7e];
        (**(code **)(*DAT_00c56840 + 0x14))(in_ECX[0x7e]);
        in_ECX[0x7e] = -0x40800000;
      }
    }
    else {
      FUN_00780406(0);
      if ((*(byte *)(in_ECX + 1) & 1) == 0) {
        in_ECX[0x7e] = in_ECX[0x7d];
        (**(code **)(*in_ECX + 0x28))(0x5000,0);
      }
      else {
        in_ECX[0x7e] = -0x40800000;
        (**(code **)(*DAT_00c56840 + 0x14))(in_ECX[0x7d]);
      }
      iVar2 = in_ECX[0x14];
      if (((iVar2 != 0) && (*(int **)(iVar2 + 0x4c) != (int *)0x0)) &&
         (iVar4 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar4 == 0x9493)) {
        *(undefined4 *)(iVar2 + 0x288) = 0x3f800000;
        *(undefined4 *)(iVar2 + 0x270) = *(undefined4 *)(iVar1 + 0x3f0);
        *(undefined4 *)(iVar2 + 0x274) = *(undefined4 *)(iVar1 + 0x3f4);
        *(undefined4 *)(iVar2 + 0x278) = *(undefined4 *)(iVar1 + 0x3f8);
      }
    }
    in_ECX[0x7d] = -0x40800000;
  }
  else {
    if ((float)in_ECX[0x7d] != -1.0) {
      return;
    }
    if ((iVar4 != 0) && (*(char *)(iVar4 + 0x290) == '\0')) {
      in_ECX[0x7d] = 0x461c4000;
      return;
    }
    if (*(char *)(iVar1 + 0x3d8) != '\0') {
      FUN_00780406(1);
    }
    if ((float)in_ECX[0x7e] == -1.0) {
      fVar5 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
      in_ECX[0x7d] = (int)(float)fVar5;
    }
    else {
      in_ECX[0x7d] = in_ECX[0x7e];
    }
    in_ECX[0x7e] = *(int *)(iVar1 + 0x3dc);
    (**(code **)(*in_ECX + 0x28))(0x5000,0);
    if ((((0.0 < *(float *)(iVar1 + 0x3e0)) && (iVar2 = in_ECX[0x14], iVar2 != 0)) &&
        (*(int **)(iVar2 + 0x4c) != (int *)0x0)) &&
       (iVar4 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar4 == 0x9493)) {
      *(undefined4 *)(iVar2 + 0x288) = *(undefined4 *)(iVar1 + 0x3e0);
      *(undefined4 *)(iVar2 + 0x270) = *(undefined4 *)(iVar1 + 0x3e4);
      *(undefined4 *)(iVar2 + 0x274) = *(undefined4 *)(iVar1 + 1000);
      *(undefined4 *)(iVar2 + 0x278) = *(undefined4 *)(iVar1 + 0x3ec);
    }
  }
  *(bool *)(in_ECX + 0x9e) = 0.0 <= (float)in_ECX[0x7d];
  return;
}


