/*
 * Program: BF1942_r.exe
 * Function: FUN_005fb7a2
 * Entry: 005fb7a2
 * Naming: address-based
 */


int FUN_005fb7a2(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  
  iVar6 = 0;
  iVar7 = 0;
  puVar4 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x10) != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x10);
  }
  for (; puVar4 != *(undefined4 **)(in_ECX + 0x10); puVar4 = (undefined4 *)*puVar4) {
    if (*(int *)(puVar4[2] + 0xac) == 1) {
      iVar6 = iVar6 + 1;
    }
    else if (*(int *)(puVar4[2] + 0xac) == 2) {
      iVar7 = iVar7 + 1;
    }
  }
  fVar1 = 1.0 / (param_1 + param_2);
  param_1 = fVar1 * param_1;
  fVar2 = (float)iVar6 / (float)(iVar7 + iVar6) - param_1;
  fVar1 = fVar1 * param_2;
  fVar3 = (float)iVar7 / (float)(iVar7 + iVar6) - fVar1;
  if (fVar2 <= fVar3) {
    if (fVar3 <= fVar2) {
      fVar2 = (float)(iVar7 + iVar6 + 1);
      fVar8 = (float10)thunk_FUN_004273cc(((float)(iVar6 + 1) / fVar2 - param_1) -
                                          ((float)iVar7 / fVar2 - fVar1));
      fVar2 = (float)(iVar7 + 1 + iVar6);
      fVar9 = (float10)thunk_FUN_004273cc(((float)iVar6 / fVar2 - param_1) -
                                          ((float)(iVar7 + 1) / fVar2 - fVar1));
      if (fVar9 < (float10)(float)fVar8) goto LAB_005fb8ab;
      if (fVar9 <= (float10)(float)fVar8) {
        uVar5 = rand();
        return (uVar5 & 1) + 1;
      }
    }
    iVar6 = 1;
  }
  else {
LAB_005fb8ab:
    iVar6 = 2;
  }
  return iVar6;
}


