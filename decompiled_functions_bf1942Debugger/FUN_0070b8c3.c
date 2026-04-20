/*
 * Program: BF1942_r.exe
 * Function: FUN_0070b8c3
 * Entry: 0070b8c3
 * Naming: address-based
 */


void FUN_0070b8c3(int param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  int in_ECX;
  float10 fVar8;
  float10 fVar9;
  undefined4 uVar10;
  
  if (*(char *)(in_ECX + 0x71) == '\0') {
    return;
  }
  if ((*(int **)(in_ECX + 0x68) != param_2) || (*(int *)(in_ECX + 0x6c) != param_3)) {
    FUN_0070b718();
    *(int **)(in_ECX + 0x68) = param_2;
    *(int *)(in_ECX + 0x6c) = param_3;
  }
  bVar5 = true;
  if (*(char *)(*(int *)(param_1 + 0x18) + 0x10c) != '\0') {
    fVar2 = *(float *)(*(int *)(param_1 + 0x18) + 0x108) * *(float *)(param_1 + 0x94) *
            *(float *)(in_ECX + 0x80);
    fVar3 = fVar2 * *(float *)(in_ECX + 0x84);
    if (fVar2 == 0.0) {
      bVar5 = false;
    }
    else {
      (**(code **)(*param_2 + 0x5c))();
      fVar8 = (float10)thunk_FUN_004273e3();
      fVar9 = (float10)(**(code **)(*param_2 + 0x18))();
      fVar1 = (float)(fVar9 * (float10)(float)fVar8);
      fVar4 = fVar2 - fVar3;
      if (fVar1 < fVar4) goto LAB_0070baa0;
      uVar10 = 0;
      fVar8 = (float10)FUN_006038ce((fVar1 - fVar4) / fVar3,0x3f800000);
      fVar8 = (float10)FUN_004ef93d((float)fVar8,uVar10);
      cVar6 = (**(code **)(*DAT_00c54454 + 0x88))();
      if (cVar6 == '\0') {
        if (fVar1 < fVar2) {
          FUN_00707669((float)fVar8,0x40400000);
        }
        else {
          bVar5 = false;
        }
      }
      else if (fVar1 < fVar2) {
        thunk_FUN_00427422();
      }
      else {
        bVar5 = false;
        thunk_FUN_0046df6b((double)((float)fVar8 * 3.1415927 * 0.5));
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x18) + 0x1ac) != 0) {
      FUN_00921ea8();
      FUN_007090e8();
    }
    if (!bVar5) {
      return;
    }
  }
LAB_0070baa0:
  uVar7 = FUN_00921ea8();
  *(undefined1 *)(param_1 + 0x167) = uVar7;
  FUN_0070909d();
  return;
}


