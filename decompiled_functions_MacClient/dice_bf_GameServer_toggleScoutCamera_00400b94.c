/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::toggleScoutCamera
 * Entry: 00400b94
 * Naming: semantic
 */


/* dice::bf::GameServer::toggleScoutCamera(unsigned int) */

void __thiscall dice::bf::GameServer::toggleScoutCamera(GameServer *this,uint param_1)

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
          if (piVar4 != (int *)0x0) goto LAB_00400f24;
          piVar3 = (int *)piVar3[0x14];
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
          }
        }
        piVar4 = (int *)0x0;
LAB_00400f24:
        if ((piVar4 != (int *)0x0) && (cVar8 = (**(code **)(*piVar4 + 0x68))(), cVar8 == '\x01')) {
          piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(piVar1);
          (**(code **)(*ref2::rend::renderView + 0x14))((double)*(float *)(this + 4));
          (**(code **)(*piVar1 + 0x10))(piVar1,*(undefined4 *)(this + 0xc),0,0);
          if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
            DAT_00975218 = 0;
            DAT_00975220 = 0x3f800000;
            DAT_00975208 = 0;
            DAT_00975210 = 0x3f80000000000000;
            DAT_009751f8 = 0x3f800000;
            DAT_00975200 = 0;
            ref2::BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
            DAT_009751f0 = 0;
            __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
          }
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
        if (piVar5 != (int *)0x0) goto LAB_00400ce4;
        piVar4 = (int *)piVar4[0x14];
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
        }
      }
      piVar5 = (int *)0x0;
LAB_00400ce4:
      if ((piVar5 != (int *)0x0) && (cVar8 = (**(code **)(*piVar5 + 0x68))(), cVar8 == '\x01')) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(piVar3);
        (**(code **)(*piVar1 + 0x38))(piVar1);
        (**(code **)(*piVar3 + 0x38))(piVar3);
        iVar6 = (**(code **)(*piVar3 + 0x14))(piVar3);
        if (iVar6 != 0x11) {
          uVar7 = (**(code **)(*piVar3 + 0x14))(piVar3);
          *(undefined4 *)(this + 0xc) = uVar7;
          dVar9 = (double)(**(code **)(*ref2::rend::renderView + 0x18))();
          *(float *)(this + 4) = (float)dVar9;
        }
        cVar8 = (**(code **)(*piVar3 + 0x10))(piVar3,0x11,0,0);
        if (cVar8 == '\x01') {
          menu::HudManager::enableScope(menu::hudManager,1);
          *(uint *)(this + 8) = param_1;
        }
      }
    }
  }
  return;
}


