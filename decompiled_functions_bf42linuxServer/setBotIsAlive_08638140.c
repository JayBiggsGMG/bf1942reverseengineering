// Original: setBotIsAlive
// Cleaned: setBotIsAlive
// Address: 0x08638140


/* dice::bf::ai::SAI::setBotIsAlive(int) */

void __thiscall dice::bf::ai::SAI::setBotIsAlive(SAI *this,int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  AIStrategicObjectManager *this_00;
  AIStrategicObject *pAVar6;
  int extraout_ECX;
  int iVar7;
  int iVar8;
  int *piVar9;
  Vec3 *pVVar10;
  int local_170;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar8 = param_1 * 4;
  if ((*(undefined4 **)(*(int *)(this + 0x54) + iVar8) != (undefined4 *)0x0) &&
     (piVar9 = (int *)**(undefined4 **)(*(int *)(this + 0x54) + iVar8),
     cVar2 = (**(code **)(*piVar9 + 0xbc))(piVar9), piVar9 = informationManager, cVar2 == '\0')) {
    uVar3 = (**(code **)(*(int *)**(undefined4 **)(iVar8 + *(int *)(this + 0x54)) + 0xd0))
                      ((int *)**(undefined4 **)(iVar8 + *(int *)(this + 0x54)));
    iVar7 = *piVar9;
    if (((uVar3 & 0xffff) == 0) ||
       (iVar7 = iVar7 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar3 >> 0x10)) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)(iVar7 + -8);
    }
    if ((piVar9 != (int *)0x0) && (((uint)piVar9[4] >> 3 & 1) != 0)) {
      iVar4 = 0;
      if (piVar9 != (int *)0xffffffdc) {
        iVar4 = piVar9[0xb];
      }
      if (iVar4 == 0) {
        local_170 = -1;
      }
      else {
        piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
        iVar8 = (**(code **)(*piVar1 + 0x98))(piVar1,2,iVar8,iVar8);
        local_170 = *(int *)(*(int *)(iVar8 + 0x14) + 4);
        iVar7 = extraout_ECX;
      }
      iVar8 = 0;
      if (piVar9 != (int *)0xffffffdc) {
        iVar8 = piVar9[0xc];
      }
      pVVar10 = (Vec3 *)&local_2c;
      piVar1 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
      iVar8 = (**(code **)(*piVar1 + 0x98))(piVar1,3,iVar7,iVar7);
      iVar8 = *(int *)(*(int *)(iVar8 + 8) + 0x10);
      puVar5 = (undefined4 *)(**(code **)(*piVar9 + 0x1c))(piVar9);
      local_2c = *puVar5;
      local_28 = puVar5[1];
      local_24 = puVar5[2];
      iVar7 = *(int *)(this + 0x1dc);
      this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      pAVar6 = (AIStrategicObject *)
               AIStrategicObjectManager::getClosestObject(this_00,pVVar10,iVar8,local_170,iVar7);
      BotInfo::respawn(*(BotInfo **)(param_1 * 4 + *(int *)(this + 0x54)),pAVar6,this);
      for (piVar9 = (int *)**(undefined4 **)(this + 0x60); piVar9 != *(int **)(this + 0x60);
          piVar9 = (int *)*piVar9) {
        if (piVar9[2] == param_1) {
          iVar8 = *piVar9;
          piVar1 = (int *)piVar9[1];
          *(int **)(iVar8 + 4) = piVar1;
          *piVar1 = iVar8;
          std::__default_alloc_template<true,0>::deallocate(piVar9,0x10);
          return;
        }
      }
    }
  }
  return;
}

