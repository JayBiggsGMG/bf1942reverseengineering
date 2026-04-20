/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rotateZDeg<float>
 * Entry: 008117a0
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>& dice::ref2::rotateZDeg<float>(dice::ref2::BaseMatrix4<float>,
   float) */

BaseMatrix4 * dice::ref2::rotateZDeg<float>(double param_1,BaseMatrix4<float> *param_2)

{
  BaseMatrix4 *pBVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  BaseMatrix4<float> aBStack_60 [96];
  
  dVar2 = 1000.0;
  dVar3 = (double)(float)(param_1 * 0.01745329238474369);
  local_a0 = 1.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 1.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = 0.0;
  local_7c = 0.0;
  local_78 = 1.0;
  local_74 = 0.0;
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 1.0;
  if ((dVar3 <= 1000.0) && (dVar2 = dVar3, dVar3 < -1000.0)) {
    dVar2 = -1000.0;
  }
  dVar3 = 1000.0;
  if ((dVar2 <= 1000.0) && (dVar3 = dVar2, dVar2 < -1000.0)) {
    dVar3 = -1000.0;
  }
  dVar3 = (double)_sin(dVar3);
  dVar4 = (double)(float)dVar3;
  dVar3 = 1000.0;
  if ((dVar2 <= 1000.0) && (dVar3 = dVar2, dVar2 < -1000.0)) {
    dVar3 = -1000.0;
  }
  dVar2 = (double)_cos(dVar3);
  local_a0 = (float)dVar2;
  local_90 = (float)dVar4;
  local_9c = (float)-dVar4;
  local_8c = local_a0;
  BaseMatrix4<float>::BaseMatrix4(aBStack_60,(BaseMatrix4 *)param_2);
  pBVar1 = (BaseMatrix4 *)
           BaseMatrix4<float>::rotMult(param_2,(BaseMatrix4 *)aBStack_60,(BaseMatrix4 *)&local_a0);
  return pBVar1;
}


