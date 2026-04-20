/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Soldier::update
 * Entry: 00458724
 * Naming: semantic
 */


/* dice::bf::menu::Soldier::update(void*) */

void __thiscall dice::bf::menu::Soldier::update(Soldier *this,void *param_1)

{
  FireArmsTemplate *pFVar1;
  int iVar3;
  undefined8 uVar2;
  FireArms *this_00;
  int iVar4;
  FireArms *pFVar5;
  int iVar6;
  char cVar7;
  double dVar8;
  double dVar9;
  int *piStack0000001c;
  int *local_134;
  
  iVar3 = FUN_007a44ac(this);
  piStack0000001c = param_1;
  if (param_1 == (int *)0x0) goto LAB_00458b4c;
  uVar2 = (**(code **)(*(int *)param_1 + 0x198))(param_1);
  this_00 = (FireArms *)(**(code **)(*(int *)param_1 + 0x104))(param_1,uVar2);
  if (this_00 == (FireArms *)0x0) goto LAB_00458b4c;
  pFVar1 = *(FireArmsTemplate **)(this_00 + 0x4c);
  SoldierAmmo::setSoldierAmmoData(*(SoldierAmmo **)(iVar3 + 8),pFVar1);
  CrossHair::setCrossHairData(*(CrossHair **)(iVar3 + 0xc),pFVar1);
  iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x1c))();
  if (*(int *)(bfMenu + 0x11c) == iVar4) {
LAB_00458880:
    (**(code **)(**(int **)(iVar3 + 0x10) + 0x18))();
    OverHeatRecover::setOverHeatData(*(OverHeatRecover **)(iVar3 + 0x10),this_00);
    iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x1c))();
    if (*(int *)(bfMenu + 300) == iVar4) {
      pFVar5 = (FireArms *)(**(code **)(*(int *)param_1 + 0x104))(param_1,4);
      if (pFVar5 != (FireArms *)0x0) {
        this_00 = pFVar5;
      }
    }
    iVar4 = *(int *)(*(int *)(this_00 + 0x4c) + 0x2a0);
    iVar6 = (**(code **)(*(int *)this_00 + 0x138))(this_00);
    SoldierAmmo::setPrimaryAmmo(*(SoldierAmmo **)(iVar3 + 8),iVar6,iVar4,0);
    if (*(float *)((int)param_1 + 0x214) < 0.0) {
      if (*(float *)((int)param_1 + 0x21c) < 0.0) {
        *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0xc) = 0;
      }
      else {
        OverHeatRecover::setRecoverData
                  (*(OverHeatRecover **)(iVar3 + 0x10),2,*(float *)((int)param_1 + 0x21c));
      }
    }
    else {
      OverHeatRecover::setRecoverData
                (*(OverHeatRecover **)(iVar3 + 0x10),1,*(float *)((int)param_1 + 0x214));
    }
  }
  else {
    iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x1c))();
    if (*(int *)(bfMenu + 0x120) == iVar4) goto LAB_00458880;
    iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x1c))();
    if (*(int *)(bfMenu + 0x124) == iVar4) goto LAB_00458880;
    iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x1c))();
    if (*(int *)(bfMenu + 0x128) == iVar4) goto LAB_00458880;
    iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0x1c))();
    if (*(int *)(bfMenu + 300) == iVar4) goto LAB_00458880;
    iVar4 = (**(code **)(**(int **)(this_00 + 0x4c) + 0xc))();
    if (iVar4 == 0x9497) {
      (**(code **)(**(int **)(iVar3 + 0x10) + 0x18))();
      OverHeatRecover::setOverHeatData(*(OverHeatRecover **)(iVar3 + 0x10),this_00);
      SoldierAmmo::setPrimaryAmmo(*(SoldierAmmo **)(iVar3 + 8),this_00);
      dVar9 = (double)*(float *)(*(int *)(iVar3 + 0xc) + 0x2c);
      dVar8 = (double)ref2::world::FireArms::getMenuCrossHairRadius(this_00);
      *(float *)(*(int *)(iVar3 + 0xc) + 0x24) = (float)(dVar8 * dVar9);
      dVar9 = (double)*(float *)(*(int *)(iVar3 + 0xc) + 0x30);
      dVar8 = (double)ref2::world::FireArms::getMenuCrossHairSize(this_00);
      *(float *)(*(int *)(iVar3 + 0xc) + 0x28) = (float)(dVar8 * dVar9);
    }
    else {
      (**(code **)(**(int **)(iVar3 + 0x10) + 0x18))();
    }
  }
  if (*(int *)(*(int *)(iVar3 + 0x10) + 0xc) == 0) {
    if (*(int *)((int)param_1 + 0x124) != 0) {
      local_134 = *(int **)((int)param_1 + 300);
      while( true ) {
        if (local_134 == (int *)((int)param_1 + 0x128)) break;
        if (*(int *)(local_134[2] + 0x110) != 4) {
          cVar7 = ref2::world::ActiveKitPart::hasHeat((ActiveKitPart *)local_134[2]);
          if (cVar7 != '\0') {
            OverHeatRecover::setRecoverData
                      (*(OverHeatRecover **)(iVar3 + 0x10),3,*(float *)(local_134[2] + 0x118));
            break;
          }
        }
        local_134 = (int *)local_134[1];
      }
    }
  }
LAB_00458b4c:
  FUN_007a44f8();
  return;
}


