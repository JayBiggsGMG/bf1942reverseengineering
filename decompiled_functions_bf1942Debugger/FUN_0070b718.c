/*
 * Program: BF1942_r.exe
 * Function: FUN_0070b718
 * Entry: 0070b718
 * Naming: address-based
 */


void FUN_0070b718(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  float10 fVar9;
  
  if (*(int *)(in_ECX + 0x68) != 0) {
    fVar9 = (float10)thunk_FUN_004718ca();
    thunk_FUN_0049f6be(*(undefined4 *)(in_ECX + 0x9c));
    thunk_FUN_0049f6be(*(undefined4 *)(in_ECX + 0x9c));
    iVar7 = FUN_00707735();
    if (iVar7 != 0) {
      FUN_00709360(*(undefined4 *)(in_ECX + 0x68));
    }
    FUN_00695cfb();
    thunk_FUN_0049daf4();
    thunk_FUN_0049de86();
    thunk_FUN_0049dfe1();
    FUN_0063e7ca();
    FUN_0063e8d1();
    thunk_FUN_0049eae5(2,0);
    thunk_FUN_0049eed2(2,0);
    thunk_FUN_0049eae5(3,1);
    thunk_FUN_0049eed2(3,1);
    thunk_FUN_0049eae5(2,0);
    thunk_FUN_0049eed2(2,0);
    iVar7 = (**(code **)(**(int **)(in_ECX + 0x68) + 0x5c))();
    fVar1 = *(float *)(iVar7 + 0x30);
    fVar2 = *(float *)(iVar7 + 0x34);
    fVar3 = *(float *)(iVar7 + 0x38);
    for (piVar8 = *(int **)(in_ECX + 0x5c); piVar8 != *(int **)(in_ECX + 0x60); piVar8 = piVar8 + 1)
    {
      iVar7 = *(int *)(*piVar8 + 0x9c);
      fVar4 = *(float *)(iVar7 + 0x30) - fVar1;
      fVar5 = *(float *)(iVar7 + 0x34) - fVar2;
      fVar6 = *(float *)(iVar7 + 0x38) - fVar3;
      fVar4 = (fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4) * 4e-06;
      if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
      (**(code **)(*DAT_00c549c4 + 400))(fVar4);
      FUN_00752f92(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 0x6c),0);
    }
    FUN_00695daa();
    FUN_00708ebf(0,0);
    (**(code **)(*DAT_00c549c4 + 400))(0xbf800000);
    thunk_FUN_0049f6be((float)fVar9);
    thunk_FUN_0049f6be((float)fVar9);
  }
  return;
}


