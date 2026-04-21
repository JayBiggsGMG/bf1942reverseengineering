/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::spawnObject
 * Entry: 0055181c
 * Naming: semantic
 */


/* dice::bf::Game::spawnObject(dice::ref2::world::IObjectTemplate const*, dice::ref2::Pos3,
   dice::ref2::Vec3) */

undefined8
dice::bf::Game::spawnObject
          (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar2;
  undefined8 uVar1;
  int *piVar3;
  IObject *pIVar4;
  Mat4 *pMVar5;
  float *pfVar6;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  Mat4 aMStack_50 [80];
  
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  uStack00000030 = param_7;
  uStack00000034 = param_8;
  (**(code **)(*ref2::world::objectTemplateManager + 0x44))();
  iVar2 = (**(code **)(*ref2::world::objectTemplateManager + 0x40))();
  if (iVar2 == 0) {
    std::string::~string((string *)&local_e0);
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x40))();
    pIVar4 = (IObject *)(**(code **)(*piVar3 + 0x2c))();
    if (pIVar4 != (IObject *)0x0) {
      (**(code **)(*(int *)pIVar4 + 0x34))(pIVar4,&stack0x00000020);
      pMVar5 = (Mat4 *)ref2::world::getTransformation(pIVar4);
      ref2::Mat4::Mat4(aMStack_50,pMVar5);
      ref2::setRotation<float>(aMStack_50,&stack0x0000002c);
      ref2::world::setTransformation(pIVar4,aMStack_50);
      if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
        local_a0 = 0.0;
        fStack_9c = 0.0;
        DAT_00975218 = 0;
        local_98 = 0.0;
        fStack_94 = 1.0;
        DAT_00975220 = 0x3f800000;
        local_b0 = 0.0;
        fStack_ac = 0.0;
        DAT_00975208 = 0;
        local_a8 = 1.0;
        fStack_a4 = 0.0;
        DAT_00975210 = 0x3f80000000000000;
        local_c0 = 0.0;
        fStack_bc = 1.0;
        DAT_009751f8 = 0x3f800000;
        local_b8 = 0.0;
        fStack_b4 = 0.0;
        DAT_00975200 = 0;
        local_d0 = 1.0;
        fStack_cc = 0.0;
        ref2::BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
        local_c8 = 0.0;
        fStack_c4 = 0.0;
        DAT_009751f0 = 0;
        __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
      }
      local_90 = ref2::BaseMatrix4<float>::getIdentity()::identity;
      local_88 = DAT_009751f0;
      local_80 = DAT_009751f8;
      local_78 = DAT_00975200;
      local_70 = DAT_00975208;
      local_68 = DAT_00975210;
      local_60 = DAT_00975218;
      local_58 = DAT_00975220;
      ref2::BaseMatrix4<float>::setRotIdentity((BaseMatrix4<float> *)&local_90);
      pfVar6 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   &stack0x0000002c,0);
      ref2::yaw<float>((double)*pfVar6,&local_90);
      pfVar6 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   &stack0x0000002c,1);
      ref2::pitch<float>((double)*pfVar6,&local_90);
      pfVar6 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                                   &stack0x0000002c,2);
      ref2::roll<float>((double)*pfVar6,&local_90);
      local_60 = CONCAT44(uStack00000020,uStack00000024);
      local_58 = CONCAT44(uStack00000028,local_58._4_4_);
      (**(code **)(*(int *)pIVar4 + 0x3c))(pIVar4,&local_90);
      (**(code **)(*(int *)pIVar4 + 0x24))(pIVar4,0x40000,0);
      (**(code **)(*(int *)pIVar4 + 0xc))(pIVar4);
    }
    if (pIVar4 == (IObject *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)pIVar4 + 8))(pIVar4,&DAT_0000c378);
    }
    std::string::~string((string *)&local_e0);
  }
  return uVar1;
}


