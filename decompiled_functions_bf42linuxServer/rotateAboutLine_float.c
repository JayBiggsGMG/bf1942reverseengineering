// Original: rotateAboutLine<float>
// Cleaned: rotateAboutLine::float
// Address: 0x08068E80


/* dice::ref2::BaseMatrix4<float>&
   dice::ref2::rotateAboutLine<float>(dice::ref2::BaseMatrix4<float>&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&, float) */

BaseMatrix4 *
dice::ref2::rotateAboutLine<float>(BaseMatrix4 *param_1,BaseVector3 *param_2,float param_3)

{
  int iVar1;
  BaseMatrix4 *pBVar2;
  float *pfVar3;
  float local_9c [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  
  if ((byte)(param_3 < 0.0 | (byte)((ushort)((ushort)NAN(param_3) << 10) >> 8) |
            (byte)((ushort)((ushort)(param_3 == 0.0) << 0xe) >> 8)) != 0x40) {
    setRotateAboutLine<float>((BaseMatrix4 *)&local_5c,param_3,param_2);
    pBVar2 = param_1;
    pfVar3 = local_9c;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pfVar3 = *(float *)pBVar2;
      pBVar2 = pBVar2 + 4;
      pfVar3 = pfVar3 + 1;
    }
    *(float *)param_1 = local_3c * local_9c[2] + local_4c * local_9c[1] + local_5c * local_9c[0];
    *(float *)(param_1 + 0x10) = local_3c * local_84 + local_4c * local_88 + local_5c * local_8c;
    *(float *)(param_1 + 0x20) = local_3c * local_74 + local_4c * local_78 + local_5c * local_7c;
    *(float *)(param_1 + 4) =
         local_38 * local_9c[2] + local_48 * local_9c[1] + local_58 * local_9c[0];
    *(float *)(param_1 + 0x14) = local_38 * local_84 + local_48 * local_88 + local_58 * local_8c;
    *(float *)(param_1 + 0x24) = local_38 * local_74 + local_48 * local_78 + local_58 * local_7c;
    *(float *)(param_1 + 8) =
         local_34 * local_9c[2] + local_44 * local_9c[1] + local_54 * local_9c[0];
    *(float *)(param_1 + 0x18) = local_34 * local_84 + local_44 * local_88 + local_54 * local_8c;
    *(float *)(param_1 + 0x28) = local_34 * local_74 + local_44 * local_78 + local_54 * local_7c;
  }
  return param_1;
}

