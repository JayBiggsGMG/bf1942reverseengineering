// Original: spawnObject
// Cleaned: spawnObject
// Address: 0x08065070


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::Game::spawnObject(dice::ref2::world::IObjectTemplate const*, dice::ref2::Pos3,
   dice::ref2::Vec3) */

undefined4
dice::bf::Game::spawnObject
          (undefined4 param_1,BaseMatrix4 *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  Mat4 *extraout_EDX;
  BaseMatrix4 *pBVar6;
  int iVar7;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  BaseMatrix4 local_7c [48];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c = &DAT_0871273c;
  (**(code **)(*ref2::world::objectTemplateManager + 0x44))
            (ref2::world::objectTemplateManager,param_2);
  iVar1 = (**(code **)(*ref2::world::objectTemplateManager + 0x40))
                    (ref2::world::objectTemplateManager);
  if (iVar1 == 0) {
    LOCK();
    piVar3 = (int *)(local_2c + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
    }
    uVar2 = 0;
  }
  else {
    piVar3 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x40))
                              (ref2::world::objectTemplateManager);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))(piVar3);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x3c))(piVar3,&param_3,extraout_ECX,extraout_ECX);
      piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_ICompositeObject);
      if ((piVar4 == (int *)0x0) || (piVar4[0x14] == 0)) {
        puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x40))(piVar3);
      }
      else {
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x74))(piVar4);
      }
      pBVar6 = local_7c;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pBVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        pBVar6 = pBVar6 + 4;
      }
      ref2::setRotation<float>(local_7c,(BaseVector3 *)&stack0x00000018);
      ref2::world::setTransformation((IObject *)local_7c,extraout_EDX);
      if (ref2::BaseMatrix4<float>::getIdentity()::identity == '\0') {
        local_3c = 0x3f800000;
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_8c,0.0,1.0,0.0,0.0)
        ;
        ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_9c,0.0,0.0,1.0,0.0)
        ;
        ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_ac,0.0,0.0,0.0,1.0)
        ;
        ref2::BaseMatrix4<float>::getIdentity()::identity = local_3c;
        DAT_08770144 = local_38;
        DAT_08770148 = local_34;
        _DAT_0877014c = local_30;
        DAT_08770150 = local_8c;
        DAT_08770154 = local_88;
        DAT_08770158 = local_84;
        _DAT_0877015c = local_80;
        DAT_08770160 = local_9c;
        DAT_08770164 = local_98;
        DAT_08770168 = local_94;
        _DAT_0877016c = local_90;
        DAT_08770170 = local_ac;
        DAT_08770174 = local_a8;
        DAT_08770178 = local_a4;
        _DAT_0877017c = local_a0;
        ref2::BaseMatrix4<float>::getIdentity()::identity = '\x01';
      }
      puVar5 = &ref2::BaseMatrix4<float>::getIdentity()::identity;
      param_2 = local_7c;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)param_2 = *puVar5;
        puVar5 = puVar5 + 1;
        param_2 = param_2 + 4;
      }
      iVar7 = iVar1;
      ref2::setRotation<float>(local_7c,(BaseVector3 *)&stack0x00000018);
      local_4c = param_3;
      local_48 = param_4;
      local_44 = param_5;
      (**(code **)(*piVar3 + 0x44))(piVar3,local_7c,iVar1,iVar7);
      (**(code **)(*piVar3 + 0x2c))(piVar3,0x40000,0);
      (**(code **)(*piVar3 + 0x14))(piVar3);
    }
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_IPlayerObject,param_2,param_2);
    }
    LOCK();
    piVar3 = (int *)(local_2c + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
    }
  }
  return uVar2;
}

