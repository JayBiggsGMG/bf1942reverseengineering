/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::setBotIsAlive
 * Entry: 006230ac
 * Naming: semantic
 */


/* dice::bf::ai::SAI::setBotIsAlive(int) */

void __thiscall dice::bf::ai::SAI::setBotIsAlive(SAI *this,int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  char cVar9;
  ulonglong uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  AIStrategicObjectManager *this_00;
  SAI *pSVar8;
  undefined1 auStack_40 [4];
  SAI *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  iVar2 = param_1 * 4;
  if ((*(undefined4 **)(*(int *)(this + 0x54) + iVar2) != (undefined4 *)0x0) &&
     (cVar9 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar2) + 0xbc))(),
     cVar9 == '\0')) {
    uVar4 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar2) + 0xd0))();
    if (((uVar4 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar4 = 0;
    }
    else {
      uVar4 = (ulonglong)*puVar3;
    }
    if ((uVar4 != 0) && (piVar1 = (int *)uVar4, (piVar1[4] & 8U) != 0)) {
      if (uVar4 == 0xffffffffffffffdc) {
        iVar7 = 0;
      }
      else {
        iVar7 = piVar1[0xb];
      }
      puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x1c))(uVar4);
      local_30 = puVar5[2];
      local_34 = puVar5[1];
      local_38 = *puVar5;
      if (uVar4 == 0xffffffffffffffdc) {
        iVar6 = 0;
      }
      else {
        iVar6 = piVar1[0xc];
      }
      piVar1 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
      iVar6 = (**(code **)(*piVar1 + 0x98))(piVar1,3);
      iVar6 = *(int *)(*(int *)(iVar6 + 8) + 0x10);
      if (iVar7 == 0) {
        iVar7 = -1;
      }
      else {
        piVar1 = *(int **)(*(int *)(iVar7 + 4) + 0x20);
        iVar7 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
        iVar7 = *(int *)(*(int *)(iVar7 + 0x14) + 4);
      }
      this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      pSVar8 = (SAI *)AIStrategicObjectManager::getClosestObject
                                (this_00,(Vec3 *)&local_38,iVar6,iVar7,*(int *)(this + 0x1fc));
      BotInfo::respawn(*(AIStrategicObject **)(*(int *)(this + 0x54) + iVar2),pSVar8);
      for (local_3c = *(SAI **)(this + 0x68); local_3c != this + 100;
          local_3c = *(SAI **)(local_3c + 4)) {
        if (param_1 == *(int *)(local_3c + 8)) {
          std::__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::erase
                    (auStack_40,this + 0x60,&local_3c);
          return;
        }
      }
    }
  }
  return;
}


