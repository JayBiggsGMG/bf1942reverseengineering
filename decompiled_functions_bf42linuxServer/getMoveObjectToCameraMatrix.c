// Original: getMoveObjectToCameraMatrix
// Cleaned: getMoveObjectToCameraMatrix
// Address: 0x08459D60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::tool::ObjectTemplateAdm::getMoveObjectToCameraMatrix(dice::ref2::world::IObject*) */

IObject * dice::ref2::tool::ObjectTemplateAdm::getMoveObjectToCameraMatrix(IObject *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 *puVar5;
  int iVar6;
  longdouble lVar7;
  int *in_stack_0000000c;
  int *local_80;
  undefined4 local_5c [8];
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar1 = (int *)(**(code **)(*world::objectManager + 0x70))(world::objectManager);
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x40))(piVar1);
  puVar5 = local_5c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar6 = 0;
  piVar1 = (int *)0x0;
  iVar4 = (**(code **)(*in_stack_0000000c + 0x28))
                    (in_stack_0000000c,geom::IID_IGeometry,geom::IID_IGeometry);
  if (((iVar4 == 0) &&
      (piVar3 = (int *)(**(code **)(*in_stack_0000000c + 8))
                                 (in_stack_0000000c,world::IID_ICompositeObject,0,0),
      piVar3 != (int *)0x0)) && (iVar4 = (**(code **)(*piVar3 + 0x7c))(piVar3), iVar4 != 0)) {
    local_80 = (int *)(**(code **)(*piVar3 + 8))
                                (piVar3,world::IID_ILodObject,extraout_ECX,extraout_ECX);
    if (local_80 == (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x7c))(piVar3);
      local_80 = (int *)(**(code **)(*piVar3 + 8))(piVar3,world::IID_ILodObject);
      if (local_80 == (int *)0x0) goto LAB_08459dd9;
    }
    iVar4 = (**(code **)(*local_80 + 0x28))(local_80);
    if (iVar4 != 0) {
      piVar1 = (int *)(**(code **)(*local_80 + 0x28))(local_80);
      iVar6 = (**(code **)(*piVar1 + 0x28))(piVar1,geom::IID_IGeometry,geom::IID_IGeometry);
    }
  }
LAB_08459dd9:
  if (iVar6 == 0) {
    iVar4 = *in_stack_0000000c;
  }
  else {
    iVar4 = *piVar1;
    in_stack_0000000c = piVar1;
  }
  lVar7 = (longdouble)(**(code **)(iVar4 + 0x48))(in_stack_0000000c);
  lVar7 = lVar7 * (longdouble)_DAT_08674bc8;
  *(undefined4 *)param_1 = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x10),0.0,1.0,0.0,0.0
            );
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x20),0.0,0.0,1.0,0.0
            );
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x30),0.0,0.0,0.0,1.0
            );
  *(float *)(param_1 + 0x30) = (float)((longdouble)local_3c * lVar7) + local_2c;
  *(float *)(param_1 + 0x34) = (float)((longdouble)local_38 * lVar7) + local_28;
  *(float *)(param_1 + 0x38) = (float)(lVar7 * (longdouble)local_34) + local_24;
  return param_1;
}

