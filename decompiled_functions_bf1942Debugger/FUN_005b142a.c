/*
 * Program: BF1942_r.exe
 * Function: FUN_005b142a
 * Entry: 005b142a
 * Naming: address-based
 */


void FUN_005b142a(float param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x110) == 0) {
    return;
  }
  iVar2 = thunk_FUN_004913cd();
  fVar1 = *(float *)(in_ECX + 0x260);
  *(float *)(in_ECX + 0x260) = param_1 + *(float *)(in_ECX + 0x260);
  *(float *)(in_ECX + 600) = param_1 + *(float *)(in_ECX + 600);
  if (fVar1 <= 1.0 / (float)iVar2) goto LAB_005b1552;
  if (*(char *)(in_ECX + 0x255) == '\0') {
LAB_005b14bd:
    if (*(char *)(in_ECX + 0x256) == '\0') {
      piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 0x110) + 0xc))(0);
      if (piVar3 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar3 + 0x34))(5);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0xc))();
        }
        (**(code **)(*piVar3 + 0xc))(2);
        (**(code **)(*piVar3 + 0xc))(3);
        if (*(float *)(in_ECX + 0x25c) < *(float *)(in_ECX + 600)) {
          (**(code **)(*piVar3 + 0xc))(4);
          *(undefined4 *)(in_ECX + 600) = 0;
          iVar2 = rand();
          *(float *)(in_ECX + 0x25c) = (float)iVar2 * 3.051851e-05 + 0.5;
        }
      }
      *(undefined1 *)(in_ECX + 0x256) = 1;
    }
  }
  else {
    FUN_005b0822();
    iVar2 = thunk_FUN_0047360f();
    if ((iVar2 == 0) || (iVar2 = FUN_005b0822(), **(int **)(iVar2 + 4) == 0)) goto LAB_005b14bd;
  }
  *(undefined1 *)(in_ECX + 0x255) = 0;
LAB_005b1552:
  iVar2 = **(int **)(in_ECX + 0x110);
  uVar5 = FUN_005aca27();
  (**(code **)(iVar2 + 0x24))(uVar5);
  return;
}


