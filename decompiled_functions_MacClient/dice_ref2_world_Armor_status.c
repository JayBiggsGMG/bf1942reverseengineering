/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Armor::status
 * Entry: 008c163c
 * Naming: semantic
 */


/* dice::ref2::world::Armor::status(float) */

void __thiscall dice::ref2::world::Armor::status(Armor *this,float param_1)

{
  int *piVar2;
  IPlayer *pIVar3;
  longlong lVar1;
  int iVar4;
  uint uVar5;
  ICompositeObject *pIVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 in_r7;
  undefined8 in_r9;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar11 = (double)param_1;
  this[0xf4] = (Armor)0x1;
  if (dVar11 < (double)*(float *)(this + 0x38)) {
    piVar2 = *(int **)(this + 0x34);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
    while (piVar2 != (int *)0x0) {
      piVar7 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (piVar7 != (int *)0x0) goto LAB_008c1740;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar7 = (int *)0x0;
LAB_008c1740:
    if (((piVar7 != (int *)0x0) &&
        (piVar2 = (int *)(**(code **)(*piVar7 + 0xc))(), piVar2 != (int *)0x0)) &&
       (iVar4 = *(int *)(bf::setup + 0xc4), iVar4 != 0)) {
      (**(code **)(*piVar2 + 0x48))();
      bf::BfMenu::playerLostHp(iVar4);
    }
  }
  if (0.001 < dVar11) {
    dVar9 = (double)*(float *)(this + 0xf0);
    dVar10 = (double)*(float *)(this + 0x38);
    if (((dVar10 <= dVar9) && (0.0010000000474974513 < dVar10)) || (dVar9 < dVar11)) {
      if (((dVar10 <= dVar9) || (dVar10 <= 0.0010000000474974513)) && (dVar9 < dVar11)) {
        if (dVar10 < 0.0010000000474974513) {
          pIVar6 = (ICompositeObject *)getCompositeObject(*(IBase **)(this + 0x34));
          piVar2 = (int *)findFirstChildOfCID(pIVar6,(uint)5.33264e-41,(uint)7.05834e-41);
          if ((piVar2 != (int *)0x0) &&
             (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e0), piVar2 != (int *)0x0)) {
            piVar7 = (int *)(**(code **)(*piVar2 + 0xc))();
            iVar4 = (**(code **)(*piVar7 + 0x18))();
            if (iVar4 == 0x94b2) {
              piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(piVar2);
              (**(code **)(*piVar2 + 0x30))(piVar2,0);
            }
          }
        }
        piVar2 = *(int **)(this + 0x34);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
        }
        (**(code **)(*piVar2 + 0x94))(piVar2,0x13,0);
        this[0x110] = (Armor)0x0;
        this[0x111] = (Armor)0x0;
        this[0x128] = (Armor)0x0;
      }
    }
    else {
      if (dVar10 <= 0.0010000000474974513) {
        pIVar6 = (ICompositeObject *)getCompositeObject(*(IBase **)(this + 0x34));
        piVar2 = (int *)findFirstChildOfCID(pIVar6,(uint)5.33264e-41,(uint)7.05834e-41);
        if ((piVar2 != (int *)0x0) &&
           (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e0), piVar2 != (int *)0x0)) {
          piVar7 = (int *)(**(code **)(*piVar2 + 0xc))();
          iVar4 = (**(code **)(*piVar7 + 0x18))();
          if (iVar4 == 0x94b2) {
            piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(piVar2);
            (**(code **)(*piVar2 + 0x30))(piVar2,0);
          }
        }
      }
      piVar2 = *(int **)(this + 0x34);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
      (**(code **)(*piVar2 + 0x94))(piVar2,0x14,0);
      this[0x110] = (Armor)0x0;
      this[0x111] = (Armor)0x1;
      this[0x128] = (Armor)0x0;
    }
  }
  else {
    this[0x110] = (Armor)0x1;
    this[0x111] = (Armor)0x1;
    pIVar3 = (IPlayer *)
             (**(code **)(*playerManager + 0x18))(playerManager,*(undefined4 *)(this + 0x14));
    lVar1 = bf::getBFPlayer(pIVar3);
    if (((lVar1 != 0) && (*(int **)(*(int *)(this + 0x34) + 0x4c) != (int *)0x0)) &&
       (iVar4 = (**(code **)(**(int **)(*(int *)(this + 0x34) + 0x4c) + 0xc))(), iVar4 != 0x9493)) {
      uVar5 = (**(code **)(**(int **)(*(int *)(this + 0x34) + 0x4c) + 0x1c))();
      bf::BFPlayer::addVehicleDestroyed((BFPlayer *)lVar1,uVar5);
    }
    pIVar6 = (ICompositeObject *)getCompositeObject(*(IBase **)(this + 0x34));
    piVar2 = (int *)findFirstChildOfCID(pIVar6,(uint)5.33264e-41,(uint)7.05834e-41);
    if ((piVar2 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e0), piVar2 != (int *)0x0)) {
      piVar7 = (int *)(**(code **)(*piVar2 + 0xc))();
      iVar4 = (**(code **)(*piVar7 + 0x18))();
      if (iVar4 == 0x94b2) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(piVar2);
        (**(code **)(*piVar2 + 0x30))(piVar2,1);
      }
    }
    piVar2 = *(int **)(this + 0x34);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
    (**(code **)(*piVar2 + 0x94))(piVar2,0x15,0);
    dVar11 = (double)*(float *)(this + 0x100);
    if (0.0010000000474974513 < dVar11) {
      puVar8 = (undefined4 *)(**(code **)(**(int **)(this + 0x34) + 0x30))(*(int **)(this + 0x34));
      (**(code **)(*bf::game + 0x38))
                ((double)*(float *)(this + 0xf8),dVar11,(double)*(float *)(this + 0x104),
                 0x3ff0000000000000,bf::game,*puVar8,puVar8[1],puVar8[2],in_r7,
                 *(undefined4 *)(this + 0xfc),in_r9,*(undefined4 *)(this + 0x14));
    }
  }
  this[0xf4] = (Armor)0x0;
  return;
}


