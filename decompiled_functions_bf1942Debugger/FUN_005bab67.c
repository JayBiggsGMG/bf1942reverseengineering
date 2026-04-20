/*
 * Program: BF1942_r.exe
 * Function: FUN_005bab67
 * Entry: 005bab67
 * Naming: address-based
 */


undefined4 FUN_005bab67(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  float10 fVar7;
  uint uStack00000004;
  undefined1 *puVar8;
  undefined1 local_10 [12];
  
  piVar1 = (int *)thunk_FUN_004204e0();
  if (((*(char *)(in_ECX[0x47] + 0x1ec) != '\0') &&
      (iVar5 = piVar1[0x26], iVar2 = (**(code **)(*piVar1 + 0x38))(), iVar5 != iVar2)) &&
     ((piVar1[0x2b] == in_ECX[0x48] || (in_ECX[0x48] == 0)))) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x38))();
    uVar4 = (**(code **)(*piVar3 + 0x34))();
    puVar8 = local_10;
    (**(code **)(*in_ECX + 0x34))(puVar8,uVar4);
    thunk_FUN_0046e4f4(puVar8,uVar4);
    fVar7 = (float10)thunk_FUN_00428c37();
    fVar7 = (float10)thunk_FUN_004273e3((float)fVar7);
    if (fVar7 <= (float10)*(float *)(in_ECX[0x47] + 0x1e4)) {
      uStack00000004 = 0;
      iVar5 = thunk_FUN_00473733();
      if (iVar5 != 0) {
        do {
          iVar2 = (**(code **)(*piVar1 + 0x38))();
          iVar5 = in_ECX[0x5b];
          iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x1c))();
          if (iVar2 == *(int *)(iVar5 + uStack00000004 * 4)) {
            return 1;
          }
          uStack00000004 = uStack00000004 + 1;
          uVar6 = thunk_FUN_00473733();
        } while (uStack00000004 < uVar6);
      }
    }
  }
  return 0;
}


