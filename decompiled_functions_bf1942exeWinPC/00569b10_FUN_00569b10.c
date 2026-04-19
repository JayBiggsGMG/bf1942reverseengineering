// Function: FUN_00569b10
// Address: 00569b10


void __thiscall FUN_00569b10(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = (**(code **)(*DAT_0095f8d4 + 0x74))();
  if (iVar5 == 4) {
    if (DAT_009592fc == '\x01') {
      piVar6 = *(int **)(param_2 + 4);
      if (piVar6 != *(int **)(param_2 + 8)) {
        do {
          piVar1 = (int *)*piVar6;
          if ((piVar1[1] & 0x2000U) != 0) {
            iVar5 = (**(code **)(**(int **)(param_1 + 0x20) + 0x5c))();
            fVar2 = *(float *)(iVar5 + 0x30);
            fVar3 = *(float *)(iVar5 + 0x34);
            fVar4 = *(float *)(iVar5 + 0x38);
            iVar5 = (**(code **)(*piVar1 + 0x3c))();
            fVar2 = fVar2 - *(float *)(iVar5 + 0x30);
            fVar3 = fVar3 - *(float *)(iVar5 + 0x34);
            fVar4 = fVar4 - *(float *)(iVar5 + 0x38);
            (**(code **)(*piVar1 + 0x48))
                      (param_3,SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4));
          }
          if (((char)piVar1[1] < '\0') && (piVar1[0x14] == 0)) {
            iVar5 = (**(code **)(*piVar1 + 0x3c))();
            uStack_c = *(undefined4 *)(iVar5 + 0x30);
            uStack_8 = *(undefined4 *)(iVar5 + 0x34);
            uStack_4 = *(undefined4 *)(iVar5 + 0x38);
            fVar7 = (float10)(**(code **)(*DAT_009a9458 + 0x40))(&uStack_c);
            FUN_00569790(piVar1,(float)fVar7,param_3);
          }
          piVar6 = piVar6 + 1;
        } while (piVar6 != *(int **)(param_2 + 8));
      }
      DAT_009592fc = '\0';
    }
    return;
  }
  piVar6 = *(int **)(param_2 + 4);
  if (piVar6 != *(int **)(param_2 + 8)) {
    do {
      piVar1 = (int *)*piVar6;
      if ((piVar1[1] & 0x2000U) != 0) {
        iVar5 = (**(code **)(**(int **)(param_1 + 0x20) + 0x5c))();
        fVar2 = *(float *)(iVar5 + 0x30);
        fVar3 = *(float *)(iVar5 + 0x34);
        fVar4 = *(float *)(iVar5 + 0x38);
        iVar5 = (**(code **)(*piVar1 + 0x3c))();
        fVar2 = fVar2 - *(float *)(iVar5 + 0x30);
        fVar3 = fVar3 - *(float *)(iVar5 + 0x34);
        fVar4 = fVar4 - *(float *)(iVar5 + 0x38);
        (**(code **)(*piVar1 + 0x48))(param_3,SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4));
      }
      if (((char)piVar1[1] < '\0') && (piVar1[0x14] == 0)) {
        iVar5 = (**(code **)(*piVar1 + 0x3c))();
        uStack_c = *(undefined4 *)(iVar5 + 0x30);
        uStack_8 = *(undefined4 *)(iVar5 + 0x34);
        uStack_4 = *(undefined4 *)(iVar5 + 0x38);
        fVar7 = (float10)(**(code **)(*DAT_009a9458 + 0x40))(&uStack_c);
        FUN_00569790(piVar1,(float)fVar7,param_3);
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != *(int **)(param_2 + 8));
  }
  DAT_009592fc = 1;
  return;
}


