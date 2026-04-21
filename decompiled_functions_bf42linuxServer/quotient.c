// Original: quotient
// Cleaned: quotient
// Address: 0x08651A60


/* dice::bf::ai::AreaAssignment::quotient(float*, float*) */

float * __thiscall
dice::bf::ai::AreaAssignment::quotient(AreaAssignment *this,float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(this + 0x44)) {
    do {
      fVar1 = param_2[iVar3];
      if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
LAB_08651a9a:
        param_1[iVar3] = 0.0;
      }
      else {
        fVar2 = *(float *)(*(int *)this + iVar3 * 4);
        if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) goto LAB_08651a9a;
        param_1[iVar3] = fVar1 / *(float *)(*(int *)this + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(this + 0x44));
  }
  return param_1;
}

