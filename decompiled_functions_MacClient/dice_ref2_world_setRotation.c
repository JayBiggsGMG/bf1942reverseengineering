/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::setRotation
 * Entry: 00834218
 * Naming: semantic
 */


/* dice::ref2::world::setRotation(dice::ref2::world::IObject*, dice::ref2::Vec3 const&) */

void dice::ref2::world::setRotation(IObject *param_1,Vec3 *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  int *piVar3;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (param_1 == (IObject *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  if ((piVar3 == (int *)0x0) || (piVar3[0x14] == 0)) {
    puVar1 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
  }
  else {
    puVar1 = (undefined8 *)(**(code **)(*piVar3 + 0x6c))();
  }
  local_50 = *puVar1;
  local_48 = puVar1[1];
  local_40 = puVar1[2];
  local_38 = puVar1[3];
  local_30 = puVar1[4];
  local_28 = puVar1[5];
  local_20 = puVar1[6];
  local_18 = puVar1[7];
  BaseMatrix4<float>::setRotIdentity((BaseMatrix4<float> *)&local_50);
  pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_2,0);
  yaw<float>((double)*pfVar2,&local_50);
  pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_2,1);
  pitch<float>((double)*pfVar2,&local_50);
  pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_2,2);
  roll<float>((double)*pfVar2,&local_50);
  if (param_1 == (IObject *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  if ((piVar3 == (int *)0x0) || (piVar3[0x14] == 0)) {
    (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_50);
  }
  else {
    (**(code **)(*piVar3 + 0x70))(piVar3,&local_50);
  }
  return;
}


