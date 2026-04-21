// Original: rotateZDeg<float>
// Cleaned: rotateZDeg::float
// Address: 0x08069660


/* dice::ref2::BaseMatrix4<float>& dice::ref2::rotateZDeg<float>(dice::ref2::BaseMatrix4<float>&,
   float) */

BaseMatrix4 * dice::ref2::rotateZDeg<float>(BaseMatrix4 *param_1,float param_2)

{
  int iVar1;
  BaseMatrix4 *pBVar2;
  float *pfVar3;
  float local_8c [4];
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  setRotateZDeg<float>((BaseMatrix4 *)&local_4c,param_2);
  pBVar2 = param_1;
  pfVar3 = local_8c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *(float *)pBVar2;
    pBVar2 = pBVar2 + 4;
    pfVar3 = pfVar3 + 1;
  }
  *(float *)param_1 = local_2c * local_8c[2] + local_3c * local_8c[1] + local_4c * local_8c[0];
  *(float *)(param_1 + 0x10) = local_2c * local_74 + local_3c * local_78 + local_4c * local_7c;
  *(float *)(param_1 + 0x20) = local_2c * local_64 + local_3c * local_68 + local_4c * local_6c;
  *(float *)(param_1 + 4) = local_28 * local_8c[2] + local_38 * local_8c[1] + local_48 * local_8c[0]
  ;
  *(float *)(param_1 + 0x14) = local_28 * local_74 + local_38 * local_78 + local_48 * local_7c;
  *(float *)(param_1 + 0x24) = local_28 * local_64 + local_38 * local_68 + local_48 * local_6c;
  *(float *)(param_1 + 8) = local_24 * local_8c[2] + local_34 * local_8c[1] + local_44 * local_8c[0]
  ;
  *(float *)(param_1 + 0x18) = local_24 * local_74 + local_34 * local_78 + local_44 * local_7c;
  *(float *)(param_1 + 0x28) = local_24 * local_64 + local_34 * local_68 + local_44 * local_6c;
  return param_1;
}

