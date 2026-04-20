// Original: checkIfRayHitsSoldier
// Cleaned: checkIfRayHitsSoldier
// Address: 0x08162650


/* dice::bf::checkIfRayHitsSoldier(dice::ref2::Pos3, dice::ref2::Vec3, dice::ref2::world::IObject*,
   dice::ref2::world::IObject*) */

undefined4 __regparm1
dice::bf::checkIfRayHitsSoldier
          (undefined4 param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
          float param_7,int param_8,int *param_9)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  ICompositeObject *pIVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 local_10c [4];
  undefined1 local_108 [4];
  undefined1 local_104 [4];
  undefined1 local_100 [4];
  undefined1 local_fc [4];
  undefined1 local_f8 [4];
  int local_f4;
  undefined1 local_f0 [4];
  float local_ec;
  float local_e8;
  float local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c [12];
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined **local_2c;
  int *local_28;
  undefined4 local_24;
  
  piVar2 = param_9;
  pIVar4 = (ICompositeObject *)0x0;
  if (param_9 != (int *)0x0) {
    pIVar4 = (ICompositeObject *)
             (**(code **)(*param_9 + 8))(param_9,ref2::world::IID_ICompositeObject,param_1,param_1);
  }
  if (pIVar4 != (ICompositeObject *)0x0) {
    piVar2 = (int *)ref2::world::getRootParent(pIVar4);
  }
  local_2c = &PTR_predicate_086c9638;
  local_24 = 0x200;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  iVar3 = *ref2::world::objectManager;
  local_f4 = 0;
  local_28 = piVar2;
  (**(code **)(iVar3 + 0x48))
            (ref2::world::objectManager,&local_f4,&local_3c,&local_4c,local_f0,&param_2,&param_5,
             &local_2c);
  if ((local_f4 == 0) || (uVar5 = 0, local_f4 == param_8)) {
    piVar2 = (int *)(**(code **)(*ref2::geom::terrainBase + 8))
                              (ref2::geom::terrainBase,ref2::geom::IID_IVectorCollider,iVar3,iVar3);
    if (piVar2 != (int *)0x0) {
      if (ref2::BaseMatrix4<float>::getIdentity()::identity == '\0') {
        local_9c = 1.0;
        local_98 = 0.0;
        local_94 = 0.0;
        local_90 = 0;
        ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_ac,0.0,1.0,0.0,0.0)
        ;
        ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_bc,0.0,0.0,1.0,0.0)
        ;
        ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_cc,0.0,0.0,0.0,1.0)
        ;
        ref2::BaseMatrix4<float>::set
                  ((BaseMatrix4<float> *)&ref2::BaseMatrix4<float>::getIdentity()::identity,
                   (BaseVector4 *)&local_9c,(BaseVector4 *)&local_ac,(BaseVector4 *)&local_bc,
                   (BaseVector4 *)&local_cc);
        ref2::BaseMatrix4<float>::getIdentity()::identity = '\x01';
      }
      puVar6 = &ref2::BaseMatrix4<float>::getIdentity()::identity;
      puVar7 = local_8c;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      local_5c = param_2;
      local_58 = param_3;
      local_54 = param_4;
      local_cc = 0;
      local_c8 = 0;
      local_c4 = 0;
      if (0.0 <= param_6) {
        local_ec = param_2;
        pfVar10 = &local_dc;
        pfVar8 = &local_ec;
        local_e8 = param_3;
        local_e4 = param_4;
        local_dc = 0.0;
        local_d8 = 0.0;
        local_d4 = 0.0;
        iVar3 = *piVar2;
        puVar13 = local_104;
        puVar12 = local_108;
        puVar11 = local_10c;
        pfVar9 = &param_5;
      }
      else {
        local_bc = param_2 - param_5;
        local_b8 = param_3 - param_6;
        local_b4 = param_4 - param_7;
        local_dc = -param_5;
        local_d8 = -param_6;
        local_d4 = -param_7;
        pfVar10 = &local_ec;
        pfVar9 = &local_9c;
        pfVar8 = &local_bc;
        local_ec = 0.0;
        local_e8 = 0.0;
        local_e4 = 0.0;
        iVar3 = *piVar2;
        puVar13 = local_f8;
        puVar12 = local_fc;
        puVar11 = local_100;
        puVar6 = puVar7;
        local_ac = local_bc;
        local_a8 = local_b8;
        local_a4 = local_b4;
        local_9c = local_dc;
        local_98 = local_d8;
        local_94 = local_d4;
      }
      cVar1 = (**(code **)(iVar3 + 0xc))
                        (piVar2,0,local_8c,pfVar8,pfVar9,pfVar10,&local_cc,puVar11,puVar12,puVar13,
                         &vectorCollider(dice::ref2::Mat4_const&,dice::ref2::geom::IVectorCollider*,dice::ref2::Vec3_const&,dice::ref2::Vec3_const&,dice::ref2::Vec3&)
                          ::iMaterial,puVar6);
      if (cVar1 != '\0') {
        return 0;
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}

