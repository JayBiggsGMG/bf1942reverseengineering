/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugSensing::update
 * Entry: 0060df68
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugSensing::update(float) */

void dice::bf::ai::ToolDebugSensing::update(float param_1)

{
  float *pfVar1;
  int in_r3;
  int iVar2;
  char cVar5;
  undefined1 uVar6;
  int *piVar3;
  float *pfVar4;
  double dVar7;
  undefined8 uVar8;
  uint local_330;
  uint local_32c;
  undefined1 auStack_328 [12];
  undefined **local_31c;
  undefined **local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  Mat4 aMStack_238 [64];
  Frustum aFStack_1f8 [192];
  float local_138;
  float local_134;
  float local_130;
  float local_e4 [24];
  float local_84 [24];
  float afStack_24 [9];
  
  if (*(char *)(in_r3 + 0xc) != '\0') {
    iVar2 = *(int *)(in_r3 + 0x10);
    if ((iVar2 != 2) && (iVar2 < 2)) {
      if (iVar2 == 0) {
        piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))((double)param_1);
        piVar3 = (int *)(**(code **)(*piVar3 + 0x38))();
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
        if ((*(char *)(in_r3 + 0x15) != '\0') && (piVar3 != (int *)0x0)) {
          Timer::update();
          iVar2 = (**(code **)(*piVar3 + 0x38))(piVar3);
          local_314 = *(float *)(iVar2 + 0x30);
          local_310 = *(float *)(iVar2 + 0x34);
          local_30c = *(float *)(iVar2 + 0x38);
          local_308 = *(float *)(iVar2 + 0x20);
          local_304 = *(float *)(iVar2 + 0x24);
          local_300 = *(float *)(iVar2 + 0x28);
          dVar7 = (double)(**(code **)(*IAISettings::instance + 0x28))();
          local_308 = (float)((double)local_308 * dVar7);
          local_304 = (float)((double)local_304 * dVar7);
          local_300 = (float)((double)local_300 * dVar7);
          piVar3 = (int *)(**(code **)(*ref2::geom::terrainBase + 8))
                                    (ref2::geom::terrainBase,0xb54616fc);
          local_278 = 1.0;
          local_274 = 0.0;
          local_270 = 0.0;
          local_26c = 0.0;
          local_268 = 0.0;
          local_264 = 1.0;
          local_260 = 0.0;
          local_25c = 0.0;
          local_258 = 0.0;
          local_254 = 0.0;
          local_250 = 1.0;
          local_24c = 0.0;
          local_248 = 0.0;
          local_244 = 0.0;
          local_240 = 0.0;
          local_23c = 1.0;
          local_2fc = 0.0;
          local_2f8 = 0.0;
          local_2f4 = 0.0;
          local_2f0 = 0.0;
          local_2ec = 0.0;
          local_2e8 = 0.0;
          cVar5 = (**(code **)(*piVar3 + 0xc))
                            (piVar3,0,&local_278,&local_314,&local_308,&local_2f0,&local_2fc,
                             auStack_328);
          if (cVar5 != '\0') {
            dVar7 = (double)(**(code **)(*ref2::geom::terrainBase + 0x44))
                                      ((double)local_2fc,(double)local_2f4);
            local_304 = (float)dVar7 - local_310;
            local_300 = local_2f4 - local_30c;
            local_2f8 = (float)dVar7;
            local_308 = local_2fc - local_314;
          }
          Timer::update();
          uVar8 = Timer::getDeltaTime(*(Timer **)(in_r3 + 0x18));
          *(undefined8 *)(in_r3 + 0x60) = uVar8;
          *(undefined4 *)(in_r3 + 0x28) = 0;
          dVar7 = (double)_sqrt((double)(local_300 * local_300 +
                                        local_308 * local_308 + local_304 * local_304));
          ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2b4,
                     0.2 / (float)dVar7);
          local_2d8 = local_314 + local_2b4;
          local_2d4 = local_310 + local_2b0;
          local_2d0 = local_30c + local_2ac;
          local_330 = (uint)local_330._1_3_;
          local_2cc = local_2d8;
          local_2c8 = local_2d4;
          local_2c4 = local_2d0;
          local_2c0 = local_2d8;
          local_2bc = local_2d4;
          local_2b8 = local_2d0;
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                    (in_r3 + 0x24,&local_2d8,local_330);
          local_2a8 = local_314 + local_308;
          local_2a4 = local_310 + local_304;
          local_2a0 = local_30c + local_300;
          local_32c = (uint)local_32c._1_3_;
          local_29c = local_2a8;
          local_298 = local_2a4;
          local_294 = local_2a0;
          local_290 = local_2a8;
          local_28c = local_2a4;
          local_288 = local_2a0;
          std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                    (in_r3 + 0x24,&local_2a8,local_32c);
          Timer::update();
          local_318 = &PTR_LAB_00941e24;
          local_2e4 = 0.0;
          local_2e0 = 0.0;
          local_2dc = 0.0;
          local_284 = local_314;
          local_280 = local_310;
          local_27c = local_30c;
          uVar6 = (**(code **)(*ref2::world::objectManager + 0x48))
                            (ref2::world::objectManager,in_r3 + 0x48,in_r3 + 0x4c,&local_2e4,
                             in_r3 + 0x58,&local_284,&local_308,&local_318);
          *(undefined1 *)(in_r3 + 0x5c) = uVar6;
          Timer::update();
          uVar8 = Timer::getDeltaTime(*(Timer **)(in_r3 + 0x18));
          *(undefined8 *)(in_r3 + 0x68) = uVar8;
        }
      }
      else if ((-1 < iVar2) &&
              (piVar3 = (int *)(**(code **)(**(int **)(in_r3 + 8) + 0x38))(), piVar3 != (int *)0x0))
      {
        (**(code **)(*piVar3 + 0xc))(0);
        pfVar1 = local_e4;
        pfVar4 = local_84;
        local_138 = 0.0;
        local_134 = 0.0;
        local_130 = 0.0;
        do {
          *pfVar1 = 0.0;
          pfVar1[1] = 0.0;
          pfVar1[2] = 0.0;
          pfVar1 = pfVar1 + 3;
        } while (pfVar1 != local_84);
        do {
          *pfVar4 = 0.0;
          pfVar4[1] = 0.0;
          pfVar4[2] = 0.0;
          pfVar4 = pfVar4 + 3;
        } while (pfVar4 != afStack_24);
        ref2::Frustum::setupFrustum(aFStack_1f8,0.5235988,1.0,0.1,300.0);
        ref2::Frustum::transform(aFStack_1f8,aMStack_238);
        Timer::update();
        *(undefined4 *)(in_r3 + 0x78) = 0;
        local_31c = &PTR_FUN_00941e10;
        (**(code **)(*ref2::world::objectManager + 0x3c))
                  (0,ref2::world::objectManager,aFStack_1f8,in_r3 + 0x74,&local_31c,0);
        Timer::update();
        uVar8 = Timer::getDeltaTime(*(Timer **)(in_r3 + 0x18));
        *(undefined8 *)(in_r3 + 0x80) = uVar8;
      }
    }
  }
  return;
}


