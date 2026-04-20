/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::toggleScoutCamera
 * Entry: 004057ec
 * Naming: semantic
 */


/* dice::bf::GameClient::toggleScoutCamera(unsigned int) */

void __thiscall dice::bf::GameClient::toggleScoutCamera(GameClient *this,uint param_1)

{
  int *piVar1;
  IPlayer *pIVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char cVar8;
  int iVar6;
  undefined4 uVar7;
  double dVar9;
  undefined **local_c0 [2];
  undefined4 local_b8;
  undefined1 local_b4;
  undefined2 local_b3;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x20))();
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)(*ref2::world::objectManager + 0x24))
                              (ref2::world::objectManager,param_1);
  }
  if (piVar1 == (int *)0x0) {
    if (*(int *)(this + 8) != -1) {
      pIVar2 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
      piVar1 = (int *)getBFPlayer(pIVar2);
      if (piVar1 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 0x3c))();
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
        while (piVar3 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c4c5);
          if (piVar4 != (int *)0x0) goto LAB_00405bd0;
          piVar3 = (int *)piVar3[0x14];
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
          }
        }
        piVar4 = (int *)0x0;
LAB_00405bd0:
        if ((piVar4 != (int *)0x0) && (cVar8 = (**(code **)(*piVar4 + 0x68))(), cVar8 != '\0')) {
          piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(piVar1);
          (**(code **)(*ref2::rend::renderView + 0x14))((double)*(float *)(this + 4));
          (**(code **)(*piVar1 + 0x10))(piVar1,*(undefined4 *)(this + 0xc),0,0);
          if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
            local_80 = 0.0;
            fStack_7c = 0.0;
            DAT_00975218 = 0;
            local_78 = 0.0;
            fStack_74 = 1.0;
            DAT_00975220 = 0x3f800000;
            local_90 = 0.0;
            fStack_8c = 0.0;
            DAT_00975208 = 0;
            local_88 = 1.0;
            fStack_84 = 0.0;
            DAT_00975210 = 0x3f80000000000000;
            local_a0 = 0.0;
            fStack_9c = 1.0;
            DAT_009751f8 = 0x3f800000;
            local_98 = 0.0;
            fStack_94 = 0.0;
            DAT_00975200 = 0;
            local_b0 = 1.0;
            fStack_ac = 0.0;
            ref2::BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
            local_a8 = 0.0;
            fStack_a4 = 0.0;
            DAT_009751f0 = 0;
            __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
          }
          local_70 = ref2::BaseMatrix4<float>::getIdentity()::identity;
          local_68 = DAT_009751f0;
          local_60 = DAT_009751f8;
          local_58 = DAT_00975200;
          local_50 = DAT_00975208;
          local_40 = DAT_00975218;
          local_48 = DAT_00975210;
          local_38 = DAT_00975220;
          (**(code **)(*piVar1 + 0x38))(piVar1);
          menu::HudManager::enableScope(menu::hudManager,0);
          BfMenu::disableSelecting(bfMenu);
          *(undefined4 *)(this + 8) = 0xffffffff;
        }
      }
    }
  }
  else {
    pIVar2 = (IPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
    piVar3 = (int *)getBFPlayer(pIVar2);
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x3c))();
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
      }
      while (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c4c5);
        if (piVar5 != (int *)0x0) goto LAB_0040593c;
        piVar4 = (int *)piVar4[0x14];
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        }
      }
      piVar5 = (int *)0x0;
LAB_0040593c:
      if ((piVar5 != (int *)0x0) && (cVar8 = (**(code **)(*piVar5 + 0x68))(), cVar8 != '\0')) {
        piVar4 = (int *)(**(code **)(*piVar3 + 0x38))(piVar3);
        (**(code **)(*piVar1 + 0x38))(piVar1);
        (**(code **)(*piVar4 + 0x38))(piVar4);
        iVar6 = (**(code **)(*piVar4 + 0x14))(piVar4);
        if (iVar6 != 0x11) {
          uVar7 = (**(code **)(*piVar4 + 0x14))(piVar4);
          *(undefined4 *)(this + 0xc) = uVar7;
          dVar9 = (double)(**(code **)(*ref2::rend::renderView + 0x18))();
          *(float *)(this + 4) = (float)dVar9;
        }
        cVar8 = (**(code **)(*piVar4 + 0x10))(piVar4,0x11,0,0);
        if (cVar8 != '\0') {
          menu::HudManager::enableScope(menu::hudManager,1);
          *(uint *)(this + 8) = param_1;
          local_b8 = 0;
          local_c0[0] = &PTR_getType_0092a5ac;
          local_b4 = (**(code **)(*piVar3 + 0x48))(piVar3);
          local_b3 = *(undefined2 *)(piVar1[0x1a] + 4);
          GameEventManager::addEvent
                    (*(GameEventManager **)(*(int *)(this + 0x124) + 0x20),
                     (StreamableEvent *)local_c0);
        }
      }
    }
  }
  return;
}


