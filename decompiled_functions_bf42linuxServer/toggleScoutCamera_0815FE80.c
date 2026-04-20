// Original: toggleScoutCamera
// Cleaned: toggleScoutCamera
// Address: 0x0815FE80


/* dice::bf::GameServer::toggleScoutCamera(unsigned int) */

void __thiscall dice::bf::GameServer::toggleScoutCamera(GameServer *this,uint param_1)

{
  char cVar1;
  int *piVar2;
  IPlayer *pIVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  longdouble lVar12;
  undefined4 local_1b8 [10];
  undefined4 uStack_190;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_14c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_13c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_12c [32];
  undefined4 local_10c [63];
  
  piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0x20))();
  if ((piVar2 == (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*ref2::world::objectManager + 0x24))(), piVar2 == (int *)0x0)) {
    if (*(int *)(this + 8) != -1) {
      pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
      piVar2 = (int *)getBFPlayer(pIVar3);
      if (piVar2 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar2 + 0x3c))();
        piVar4 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar6 + 8))();
        }
        while (piVar4 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar4 + 8))();
          if (piVar6 != (int *)0x0) goto LAB_081600b8;
          piVar6 = piVar4 + 0x14;
          piVar4 = (int *)0x0;
          if ((int *)*piVar6 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*(int *)*piVar6 + 8))();
          }
        }
        piVar6 = (int *)0x0;
LAB_081600b8:
        if ((piVar6 != (int *)0x0) && (cVar1 = (**(code **)(*piVar6 + 0x68))(), cVar1 == '\x01')) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0x38))();
          (**(code **)(*ref2::rend::renderView + 0x14))();
          uStack_190 = 0x816010e;
          (**(code **)(*piVar2 + 0x10))();
          if (ref2::BaseMatrix4<float>::getIdentity()::identity == '\0') {
            local_15c = 0x3f800000;
            local_158 = 0;
            local_154 = 0;
            local_150 = 0;
            uStack_190 = 0x816019b;
            ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                      (local_14c,0.0,1.0,0.0,0.0);
            uStack_190 = 0x81601ae;
            ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                      (local_13c,0.0,0.0,1.0,0.0);
            uStack_190 = 0x81601bb;
            ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                      (local_12c,0.0,0.0,0.0,1.0);
            uStack_190 = 0x81601de;
            ref2::BaseMatrix4<float>::set
                      ((BaseMatrix4<float> *)&ref2::BaseMatrix4<float>::getIdentity()::identity,
                       (BaseVector4 *)&local_15c,(BaseVector4 *)local_14c,(BaseVector4 *)local_13c,
                       (BaseVector4 *)local_12c);
            ref2::BaseMatrix4<float>::getIdentity()::identity = '\x01';
          }
          puVar7 = &ref2::BaseMatrix4<float>::getIdentity()::identity;
          puVar11 = local_10c;
          for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar11 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar11 = puVar11 + 1;
          }
          iVar8 = *piVar2;
          puVar7 = local_10c;
          puVar11 = local_1b8;
          for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar11 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar11 = puVar11 + 1;
          }
          (**(code **)(iVar8 + 0x38))(piVar2);
          *(undefined4 *)(this + 8) = 0xffffffff;
        }
      }
    }
  }
  else {
    pIVar3 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    piVar4 = (int *)getBFPlayer(pIVar3);
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x3c))();
      piVar6 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        piVar6 = (int *)(**(code **)(*piVar5 + 8))();
      }
      while (piVar6 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar6 + 8))();
        if (piVar5 != (int *)0x0) goto LAB_0815ff22;
        piVar5 = piVar6 + 0x14;
        piVar6 = (int *)0x0;
        if ((int *)*piVar5 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*(int *)*piVar5 + 8))();
        }
      }
      piVar5 = (int *)0x0;
LAB_0815ff22:
      if ((piVar5 != (int *)0x0) && (cVar1 = (**(code **)(*piVar5 + 0x68))(), cVar1 == '\x01')) {
        piVar4 = (int *)(**(code **)(*piVar4 + 0x38))();
        iVar8 = *piVar4;
        puVar7 = (undefined4 *)(**(code **)(*piVar2 + 0x40))(piVar2);
        puVar11 = local_1b8;
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar11 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar11 = puVar11 + 1;
        }
        (**(code **)(iVar8 + 0x38))(piVar4);
        iVar8 = (**(code **)(*piVar4 + 0x14))();
        if (iVar8 != 0x11) {
          uVar9 = (**(code **)(*piVar4 + 0x14))();
          *(undefined4 *)(this + 0xc) = uVar9;
          lVar12 = (longdouble)(**(code **)(*ref2::rend::renderView + 0x18))();
          *(float *)(this + 4) = (float)lVar12;
        }
        cVar1 = (**(code **)(*piVar4 + 0x10))();
        if (cVar1 == '\x01') {
          *(uint *)(this + 8) = param_1;
        }
      }
    }
  }
  return;
}

