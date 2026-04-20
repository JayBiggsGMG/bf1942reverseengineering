/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRenderUtil::renderWaypointList
 * Entry: 00726f98
 * Naming: semantic
 */


/* dice::bf::ai::AIRenderUtil::renderWaypointList(dice::bf::ai::BotMain*) */

void dice::bf::ai::AIRenderUtil::renderWaypointList(BotMain *param_1)

{
  int iVar1;
  WPMoveTo *this;
  undefined4 uVar3;
  ulonglong uVar2;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined1 *local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined1 *local_34;
  int local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if ((param_1 != (BotMain *)0x0) &&
     (this = (WPMoveTo *)(**(code **)(*(int *)param_1 + 0x40))(), this != (WPMoveTo *)0x0)) {
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
              ((__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)&local_30);
    uVar3 = (**(code **)(*(int *)this + 0x10))(this);
    switch(uVar3) {
    case 1:
      WPMoveTo::getCoords(this,(list *)&local_30);
      break;
    case 2:
      WPPatrol::getCoords((WPPatrol *)this,(list *)&local_30);
      break;
    case 4:
      WPMoveToBeachLanding::getCoords((WPMoveToBeachLanding *)this,(list *)&local_30);
      break;
    case 6:
      WPAltitudeMoveTo::getCoords((WPAltitudeMoveTo *)this,(list *)&local_30);
      break;
    case 7:
      WPAltitudePatrol::getCoords((WPAltitudePatrol *)this,(list *)&local_30);
    }
    if (local_30 == 0) {
      local_40 = auStack_2c;
      local_44 = local_28;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                (auStack_48,&local_30,&local_44,&local_40);
    }
    else {
      uVar2 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
      if (((uVar2 & 0xffff) == 0) ||
         (piVar4 = (int *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3)),
         (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar4 + 1))) {
        iVar1 = 0;
      }
      else {
        iVar1 = *piVar4;
      }
      if (iVar1 != 0) {
        piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 0x20) + 0x10))();
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x30))();
        local_24 = *puVar5;
        local_20 = puVar5[1];
        local_1c = puVar5[2];
        local_4c = local_28;
        std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
                  (auStack_50,&local_30,&local_4c,&local_24);
      }
      renderAreaLine((list *)&local_30,0xffff0000,0.2);
      local_34 = auStack_2c;
      local_38 = local_28;
      std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
                (auStack_3c,&local_30,&local_38,&local_34);
    }
  }
  return;
}


