/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ScaleModifier::scaleSelection
 * Entry: 001e1880
 * Naming: semantic
 */


/* dice::ref2::tool::ScaleModifier::scaleSelection(dice::ref2::Vec3&, float,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&, __bool8)
    */

void dice::ref2::tool::ScaleModifier::scaleSelection
               (double param_1,undefined8 param_2,float *param_3,undefined8 param_4,int *param_5,
               char param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar4;
  double dVar8;
  double dVar9;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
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
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  
  if (*param_5 != 0) {
    piVar6 = *(int **)(param_5[2] + 8);
    pfVar5 = (float *)(**(code **)(*piVar6 + 0x30))(piVar6);
    fVar1 = *pfVar5;
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    piVar6 = (int *)(**(code **)(*piVar6 + 0x20))(piVar6,0x492fe0fe,0xebc881fa);
    pfVar5 = (float *)(**(code **)(*piVar6 + 0x10))();
    local_b4 = *pfVar5;
    local_b0 = pfVar5[1];
    local_ac = pfVar5[2];
    local_a8 = local_b4 + (float)((double)*param_3 * param_1);
    local_a4 = local_b0 + (float)((double)param_3[1] * param_1);
    local_a0 = local_ac + (float)((double)param_3[2] * param_1);
    local_84 = local_a8;
    local_80 = local_a4;
    local_7c = local_a0;
    componentWiseDiv<float,dice::ref2::VectorTraits3<float>>((ref2 *)&local_78,&local_a8,&local_b4);
    if (local_78 < 0.05) {
      local_78 = 0.05;
    }
    if (local_74 < 0.05) {
      local_74 = 0.05;
    }
    if (local_70 < 0.05) {
      local_70 = 0.05;
    }
    dVar8 = (double)fVar2;
    dVar9 = (double)fVar3;
    local_9c = local_78;
    local_98 = local_74;
    local_94 = local_70;
    for (piVar6 = (int *)param_5[2]; piVar6 != param_5 + 1; piVar6 = (int *)piVar6[1]) {
      piVar7 = (int *)(**(code **)(*(int *)piVar6[2] + 0x20))
                                ((int *)piVar6[2],0x492fe0fe,0xebc881fa);
      if (piVar7 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar7 + 0x10))();
        componentWiseMult<float,dice::ref2::VectorTraits3<float>>((ref2 *)&local_60,uVar4,&local_9c)
        ;
        local_6c = local_60;
        local_68 = local_5c;
        local_64 = local_58;
        (**(code **)(*piVar7 + 0xc))(piVar7,&local_6c);
        if (param_6 != '\0') {
          pfVar5 = (float *)(**(code **)(*(int *)piVar6[2] + 0x30))();
          local_44 = (float)((double)pfVar5[1] - dVar8);
          local_40 = (float)((double)pfVar5[2] - dVar9);
          local_48 = *pfVar5 - fVar1;
          componentWiseMult<float,dice::ref2::VectorTraits3<float>>
                    ((ref2 *)&local_54,&local_9c,&local_48);
          local_88 = (float)(dVar9 + (double)local_4c);
          local_8c = (float)(dVar8 + (double)local_50);
          local_90 = fVar1 + local_54;
          (**(code **)(*(int *)piVar6[2] + 0x34))((int *)piVar6[2],&local_90);
        }
      }
    }
  }
  return;
}


