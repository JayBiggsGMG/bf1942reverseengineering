// Function: FUN_0061b6a0
// Address: 0061b6a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0061b6a0(int param_1,int *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  undefined4 unaff_EBX;
  float10 fVar5;
  char cVar6;
  
  fVar2 = param_3;
  cVar6 = (char)((uint)unaff_EBX >> 0x18);
  iVar3 = (**(code **)(*param_2 + 0x5c))(*(undefined4 *)((int)param_3 + 0x20));
  if (iVar3 != -1) {
    fVar1 = (float)iVar3 * _DAT_009c9a98 * _DAT_008c409c;
    if (*(char *)((int)param_3 + 0x24) == '\0') {
      fVar5 = (float10)FUN_00440320(fVar1);
      bVar4 = fVar5 < (float10)_DAT_009153d0;
      if ((float10)_DAT_008dbfb8 < fVar5) goto LAB_0061b729;
    }
    else {
      fVar5 = (float10)FUN_00467760(fVar1);
      bVar4 = (float10)_DAT_008dbfb8 < fVar5;
      if (fVar5 < (float10)_DAT_009153d0) {
LAB_0061b729:
        cVar6 = '\x01';
      }
    }
    if (bVar4) {
      fVar1 = param_3 / *(float *)(param_1 + 0x40) + *(float *)((int)param_3 + 0x40);
      *(float *)((int)param_3 + 0x40) = fVar1;
      if (_DAT_008c53c8 < fVar1) {
        *(undefined4 *)((int)param_3 + 0x40) = 0x3f800000;
        return (float10)*(float *)((int)param_3 + 0x40);
      }
      goto LAB_0061b7cb;
    }
    if (cVar6 != '\0') {
      fVar1 = *(float *)((int)param_3 + 0x40) - param_3 / *(float *)(param_1 + 0x40);
      *(float *)((int)param_3 + 0x40) = fVar1;
      if (fVar1 < _DAT_008c41e8) {
        *(undefined4 *)((int)param_3 + 0x40) = 0xbf800000;
        return (float10)*(float *)((int)param_3 + 0x40);
      }
      goto LAB_0061b7cb;
    }
  }
  param_3 = ABS(*(float *)((int)param_3 + 0x40)) - param_3 / *(float *)(param_1 + 0x44);
  if (param_3 < _DAT_008c41ac) {
    param_3 = 0.0;
  }
  fVar5 = (float10)FUN_004f70e0(*(undefined4 *)((int)fVar2 + 0x40));
  *(float *)((int)fVar2 + 0x40) = (float)(fVar5 * (float10)param_3);
LAB_0061b7cb:
  return (float10)*(float *)((int)fVar2 + 0x40);
}


