/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::setObjectToGround
 * Entry: 002143fc
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::setObjectToGround(dice::ref2::world::IObject*) */

void dice::ref2::tool::ObjectTemplateAdm::setObjectToGround(IObject *param_1)

{
  float *pfVar1;
  int *in_r5;
  double dVar2;
  double dVar3;
  float local_30;
  float local_2c;
  float local_28;
  
  if (in_r5 == (int *)0x0) {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
  }
  else {
    pfVar1 = (float *)(**(code **)(*in_r5 + 0x30))(in_r5);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
    if (geom::terrainBase == (int *)0x0) {
      *(float *)param_1 = local_30;
      *(float *)(param_1 + 4) = local_2c;
      *(float *)(param_1 + 8) = local_28;
    }
    else {
      dVar3 = (double)local_28;
      dVar2 = (double)(**(code **)(*geom::terrainBase + 0x44))
                                ((double)local_30,dVar3,geom::terrainBase);
      local_2c = (float)dVar2;
      local_28 = (float)dVar3;
      (**(code **)(*in_r5 + 0x34))(in_r5,&local_30);
      *(float *)param_1 = local_30;
      *(float *)(param_1 + 4) = local_2c;
      *(float *)(param_1 + 8) = local_28;
    }
  }
  return;
}


