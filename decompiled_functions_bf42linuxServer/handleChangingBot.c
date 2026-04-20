// Original: handleChangingBot
// Cleaned: handleChangingBot
// Address: 0x086384C0


/* dice::bf::ai::SAI::handleChangingBot(int) */

void __thiscall dice::bf::ai::SAI::handleChangingBot(SAI *this,int param_1)

{
  int *piVar1;
  AIStrategicObjectManager *pAVar2;
  AIStrategicObject *pAVar3;
  int iVar4;
  uint uVar5;
  AIStrategicObject *pAVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  BotInfo *this_00;
  SAI *__ptr;
  SAI *pSVar10;
  int local_164;
  int local_15c;
  int local_158;
  int local_154;
  
  if (*(int *)(param_1 * 4 + *(int *)(this + 0x54)) == 0) {
    return;
  }
  __ptr = this + 0x48;
  pSVar10 = (SAI *)&param_1;
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(&local_15c);
  if (local_15c == *(int *)(this + 0x48)) {
    iVar4 = *(int *)(this + 0x54);
    this_00 = *(BotInfo **)(iVar4 + param_1 * 4);
    iVar8 = *(int *)(this_00 + 4);
    if (iVar8 == -1) {
      if (*(int *)(this_00 + 0xc) == -1) goto LAB_0863856a;
      __ptr = (SAI *)0x1;
    }
    else {
      pAVar2 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      pAVar3 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(pAVar2,iVar8);
      BotInfo::removeAssigned(*(BotInfo **)(param_1 * 4 + *(int *)(this + 0x54)),pAVar3,true,this);
      __ptr = (SAI *)0x0;
      this_00 = *(BotInfo **)(param_1 * 4 + *(int *)(this + 0x54));
    }
    pSVar10 = this;
    BotInfo::free(this_00,__ptr);
  }
  iVar4 = *(int *)(this + 0x54);
LAB_0863856a:
  piVar1 = informationManager;
  piVar9 = (int *)**(undefined4 **)(iVar4 + param_1 * 4);
  uVar5 = (**(code **)(*piVar9 + 0xd0))(piVar9,__ptr,pSVar10);
  if (((uVar5 & 0xffff) == 0) ||
     (iVar8 = *piVar1 + (uVar5 & 0xffff) * 8, (uint)*(ushort *)(iVar8 + -2) != uVar5 >> 0x10)) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = *(int **)(iVar8 + -8);
  }
  if ((piVar9 != (int *)0x0) && (((uint)piVar9[4] >> 3 & 1) != 0)) {
    iVar8 = 0;
    if (piVar9 != (int *)0xffffffdc) {
      iVar8 = piVar9[0xb];
    }
    pAVar2 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    if (iVar8 == 0) {
      local_164 = -1;
      uVar7 = extraout_ECX;
    }
    else {
      piVar1 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
      iVar8 = (**(code **)(*piVar1 + 0x98))(piVar1,2,iVar8,iVar8);
      local_164 = *(int *)(*(int *)(iVar8 + 0x14) + 4);
      uVar7 = extraout_ECX_00;
    }
    iVar8 = 0;
    if (piVar9 != (int *)0xffffffdc) {
      iVar8 = piVar9[0xc];
    }
    piVar1 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
    iVar8 = (**(code **)(*piVar1 + 0x98))(piVar1,3,uVar7,uVar7);
    iVar8 = *(int *)(*(int *)(iVar8 + 8) + 0x10);
    piVar9 = (int *)(**(code **)(*piVar9 + 0x1c))(piVar9);
    local_158 = piVar9[1];
    local_15c = *piVar9;
    local_154 = piVar9[2];
    pAVar3 = (AIStrategicObject *)
             AIStrategicObjectManager::getClosestObject
                       (pAVar2,(Vec3 *)&local_15c,iVar8,local_164,*(int *)(this + 0x1dc));
    iVar8 = *(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x54)) + 0xc);
    if (*(int *)(pAVar3 + 0xec) != iVar8) {
      pAVar6 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(pAVar2,iVar8);
      BotInfo::occupy(*(BotInfo **)(param_1 * 4 + *(int *)(this + 0x54)),pAVar6,pAVar3,this);
    }
  }
  return;
}

