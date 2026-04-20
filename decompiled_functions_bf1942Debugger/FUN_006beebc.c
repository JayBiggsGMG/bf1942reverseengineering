/*
 * Program: BF1942_r.exe
 * Function: FUN_006beebc
 * Entry: 006beebc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_006beebc(int *param_1,int param_2,float param_3)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  float10 fVar5;
  float10 fVar6;
  
  bVar2 = false;
  iVar3 = (**(code **)(*param_1 + 0x5c))(*(undefined4 *)(param_2 + 0x20));
  if (iVar3 == -1) {
LAB_006bef8d:
    fVar5 = (float10)thunk_FUN_004273cc(*(undefined4 *)(param_2 + 0x40));
    fVar6 = (float10)FUN_004ef93d((float)(fVar5 - (float10)param_3 /
                                                  (float10)*(float *)(in_ECX + 0x44)),0);
    fVar5 = (float10)FUN_0056a7c2(*(undefined4 *)(param_2 + 0x40));
    fVar5 = fVar5 * (float10)(float)fVar6;
  }
  else {
    fVar1 = (float)iVar3 * _DAT_00c74c94 * 0.01;
    if (*(char *)(param_2 + 0x24) == '\0') {
      fVar5 = (float10)FUN_00568715(fVar1);
      bVar4 = fVar5 < (float10)-0.001;
      if ((float10)0.001 < fVar5) goto LAB_006bef40;
    }
    else {
      fVar5 = (float10)thunk_FUN_0049a05d(fVar1);
      bVar4 = (float10)0.001 < fVar5;
      if (fVar5 < (float10)-0.001) {
LAB_006bef40:
        bVar2 = true;
      }
    }
    if (!bVar4) {
      if (bVar2) {
        fVar1 = *(float *)(param_2 + 0x40) - param_3 / *(float *)(in_ECX + 0x40);
        *(float *)(param_2 + 0x40) = fVar1;
        if (fVar1 < -1.0) {
          *(undefined4 *)(param_2 + 0x40) = 0xbf800000;
        }
        goto LAB_006befc8;
      }
      goto LAB_006bef8d;
    }
    fVar1 = param_3 / *(float *)(in_ECX + 0x40) + *(float *)(param_2 + 0x40);
    *(float *)(param_2 + 0x40) = fVar1;
    if (fVar1 <= 1.0) goto LAB_006befc8;
    fVar5 = (float10)1;
  }
  *(float *)(param_2 + 0x40) = (float)fVar5;
LAB_006befc8:
  return (float10)*(float *)(param_2 + 0x40);
}


