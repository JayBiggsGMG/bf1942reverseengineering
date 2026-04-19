// Function: FUN_00740930
// Address: 00740930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00740930(int *param_1,float param_2)

{
  float *pfVar1;
  uint uVar2;
  float unaff_ESI;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  
  uVar2 = FUN_004f56f0();
  fVar6 = param_2;
  (**(code **)(*param_1 + 0x60))(param_2);
  fVar5 = param_2;
  fVar3 = (float10)(**(code **)(*param_1 + 0x60))();
  uVar2 = FUN_004f56f0(fVar5,fVar6,
                       (float)((float10)(((int)(uVar2 | 0x80) >> 7) + 1) -
                              fVar3 * (float10)_DAT_008c4220));
  fVar3 = (float10)(**(code **)(*param_1 + 100))(param_2);
  pfVar1 = (float *)(float)(fVar3 * (float10)unaff_ESI * (float10)_DAT_008ea534 *
                           (float10)(((int)(uVar2 | 0x80) >> 7) + 1));
  fVar4 = (float10)(**(code **)(*param_1 + 100))(param_2);
  fVar3 = (float10)_DAT_008c4220;
  fVar6 = (float)param_1[(int)param_2 * 2 + 0x20];
  *pfVar1 = (float)param_1[(int)param_2 * 2 + 0x1f];
  pfVar1[1] = fVar6;
  *pfVar1 = fVar5 + *pfVar1;
  pfVar1[1] = (float)(((float10)unaff_ESI - fVar4 * fVar3) + (float10)pfVar1[1]);
  return;
}


