/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::CollisionSwayer::applySwayForceDirection
 * Entry: 0032b798
 * Naming: semantic
 */


/* dice::ref2::geom::CollisionSwayer::applySwayForceDirection(dice::ref2::Vec2 const&, float,
   dice::ref2::Mat4, float, dice::ref2::geom::SwayerTemplate&) */

void dice::ref2::geom::CollisionSwayer::applySwayForceDirection
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,float *param_4,
               undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int *piVar5;
  char cVar7;
  float *pfVar6;
  undefined8 extraout_f1;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  int *in_stack_00000068;
  float local_88 [2];
  float local_80;
  float local_78 [2];
  float local_70;
  float local_68 [2];
  float local_60;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_58 [88];
  
  uVar4 = param_6;
  piVar5 = (int *)FUN_007a44cc();
  in_stack_00000024 = uVar4;
  uVar10 = extraout_f1;
  in_stack_00000028 = param_7;
  in_stack_0000002c = param_8;
  in_stack_00000030 = param_9;
  in_stack_00000034 = param_10;
  if (((float)piVar5[4] == 0.0) ||
     (cVar7 = (**(code **)(*in_stack_00000068 + 0x54))(in_stack_00000068), cVar7 != '\0')) {
    fVar1 = param_4[1];
    fVar2 = *param_4;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000024,0);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_88,0);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000034,0);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_88,1);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000044,0);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_88,2);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000024,1);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_78,0);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000034,1);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_78,1);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000044,1);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_78,2);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000024,2);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_68,0);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000034,2);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_68,1);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000044,2);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_68,2);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_78,0);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000054,1);
    dVar9 = (double)(float)((double)*pfVar6 * dVar8);
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_88,0);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000054,0);
    dVar9 = (double)(float)((double)*pfVar6 * dVar8 + dVar9);
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_68,0);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000054,2);
    dVar8 = -(double)(float)((double)*pfVar6 * dVar8 + dVar9);
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_58,0);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_78,1);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000054,1);
    dVar9 = (double)(float)((double)*pfVar6 * dVar8);
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_88,1);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000054,0);
    dVar9 = (double)(float)((double)*pfVar6 * dVar8 + dVar9);
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_68,1);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000054,2);
    dVar8 = -(double)(float)((double)*pfVar6 * dVar8 + dVar9);
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_58,1);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_78,2);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000054,1);
    dVar9 = (double)(float)((double)*pfVar6 * dVar8);
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_88,2);
    dVar8 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000054,0);
    dVar8 = (double)(float)((double)*pfVar6 * dVar8 + dVar9);
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_68,2);
    dVar9 = (double)*pfVar6;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 &stack0x00000054,2);
    dVar8 = -(double)(float)((double)*pfVar6 * dVar9 + dVar8);
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_58,2);
    *pfVar6 = (float)dVar8;
    dVar8 = 0.0;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_68,3);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_78,3);
    *pfVar6 = (float)dVar8;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_88,3);
    *pfVar6 = (float)dVar8;
    dVar8 = 1.0;
    pfVar6 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_58,3);
    *pfVar6 = (float)dVar8;
    fVar3 = local_68[0] * fVar1 + local_88[0] * fVar2 + local_78[0] * 0.0;
    fVar1 = local_60 * fVar1 + local_80 * fVar2 + local_70 * 0.0;
    piVar5[6] = (int)fVar1;
    dVar9 = (double)(fVar1 * fVar1 + fVar3 * fVar3);
    piVar5[7] = (int)fVar3;
    dVar8 = (double)_fabs((double)(float)(dVar9 - 1.0));
    if (1.1920929e-07 <= (float)dVar8) {
      dVar8 = (double)_fabs(dVar9);
      if (1.4210855e-14 <= (float)dVar8) {
        dVar8 = (double)_sqrt(dVar9);
        piVar5[6] = (int)((float)piVar5[6] * (1.0 / (float)dVar8));
        piVar5[7] = (int)((float)piVar5[7] * (1.0 / (float)dVar8));
      }
      else {
        piVar5[6] = (int)0.0;
        piVar5[7] = (int)0.0;
      }
    }
    (**(code **)(*piVar5 + 0x18))(uVar10,param_2,piVar5);
  }
  FUN_007a4518();
  return;
}


