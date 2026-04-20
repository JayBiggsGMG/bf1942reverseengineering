// Original: getUrgency
// Cleaned: getUrgency
// Address: 0x0853E510


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WPMoveTo::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

longdouble __thiscall dice::bf::ai::WPMoveTo::getUrgency(WPMoveTo *this,Pos3 *param_1,Bot *param_2)

{
  float fVar1;
  char cVar2;
  AIStrategicObjectManager *pAVar3;
  AIStrategicArea *this_00;
  AIStrategicObject *this_01;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  ushort in_FPUControlWord;
  longdouble lVar6;
  _List_node *p_Var7;
  Vec3 *pVVar8;
  float fVar9;
  int *piVar10;
  float fVar11;
  int *piVar12;
  int *piVar13;
  Vec2 *pVVar14;
  float local_90;
  float local_8c;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int *local_70;
  _List_node *local_6c;
  _List_node *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  double local_2c;
  ushort local_20;
  
  if ((int *)**(int **)(this + 0x10) == *(int **)(this + 0x10)) {
    this[5] = (WPMoveTo)0x1;
LAB_0853e52a:
    return (longdouble)0;
  }
  fVar9 = *(float *)(this + 8);
  local_20 = in_FPUControlWord & 0xf3ff | 0x800;
  local_2c = (double)ROUND(fVar9);
  lVar6 = (longdouble)(**(code **)(*(int *)param_2 + 0xf8))(param_2);
  lVar6 = lVar6 + (longdouble)ROUND(fVar9);
  fVar9 = (float)(lVar6 * lVar6);
  fVar11 = *(float *)param_1 - *(float *)(**(int **)(this + 0x10) + 8);
  local_4c = **(int **)(this + 0x10);
  fVar1 = *(float *)(param_1 + 8) - *(float *)(local_4c + 0x10);
  iVar4 = 0;
  local_8c = fVar1 * fVar1 + fVar11 * fVar11;
  piVar12 = *(int **)(this + 0x10);
  piVar10 = (int *)*piVar12;
  for (local_70 = piVar10; local_70 != piVar12; local_70 = (int *)*local_70) {
    iVar4 = iVar4 + 1;
  }
  if (iVar4 == 1) {
    if (fVar9 <= local_8c) {
      local_4c = *piVar12;
      iVar4 = *(int *)(local_4c + 0x14);
      piVar13 = piVar10;
      pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      this_01 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicArea(pAVar3,iVar4);
      if (this_01 == (AIStrategicObject *)0x0) {
        if (this[6] == (WPMoveTo)0x0) {
          local_90 = 1.0;
        }
        else {
          local_90 = 0.0;
        }
      }
      else {
        iVar4 = (**(code **)(*(int *)param_2 + 0xd8))(param_2,iVar4,piVar10,piVar13);
        uVar5 = extraout_ECX_00;
        local_90 = _DAT_08674bc4;
        if (*(int *)(this_01 + iVar4 * 4 + 0x70) == 0) {
          local_4c = *(int *)param_1;
          local_48 = *(undefined4 *)(param_1 + 4);
          local_44 = *(undefined4 *)(param_1 + 8);
          pVVar8 = (Vec3 *)&local_4c;
          piVar10 = piVar12;
          cVar2 = AIStrategicArea::isInside((AIStrategicArea *)this_01,pVVar8);
          if (cVar2 == '\0') {
            iVar4 = (**(code **)(*(int *)param_2 + 0xd8))(param_2,pVVar8,piVar12,piVar10);
            local_8c = local_8c -
                       *(float *)(this_01 + iVar4 * 4 + 0x94) *
                       *(float *)(this_01 + iVar4 * 4 + 0x94);
            local_90 = 1.0;
            uVar5 = extraout_ECX_02;
          }
          else {
            local_90 = 0.0;
            local_8c = 0.0;
            uVar5 = extraout_ECX_01;
          }
        }
        if (this[6] != (WPMoveTo)0x0) {
          local_7c = 0;
          local_78 = 0;
          pVVar14 = (Vec2 *)&local_7c;
          fVar11 = 0.9;
          iVar4 = (**(code **)(*(int *)param_2 + 0xd8))(param_2,uVar5);
          AIStrategicObject::randomizePos(this_01,iVar4,fVar11,pVVar14);
          *(undefined4 *)(**(int **)(this + 0x10) + 8) = local_7c;
          *(undefined4 *)(**(int **)(this + 0x10) + 0x10) = local_78;
          this[6] = (WPMoveTo)0x0;
        }
      }
      if (fVar9 + fVar9 <= local_8c) {
        this[5] = (WPMoveTo)0x0;
      }
      else {
        this[5] = (WPMoveTo)0x1;
      }
      lVar6 = (longdouble)local_8c / (longdouble)(fVar9 * _DAT_08674604);
      if ((longdouble)1 < lVar6) {
        lVar6 = (longdouble)1;
      }
      if (lVar6 < (longdouble)_DAT_08665fa0) {
        lVar6 = (longdouble)_DAT_08665fa0;
      }
      return lVar6 * (longdouble)local_90;
    }
    this[5] = (WPMoveTo)0x1;
    this[6] = (WPMoveTo)0x0;
    goto LAB_0853e52a;
  }
  if (fVar9 <= local_8c) {
    local_5c = (_List_node *)*piVar12;
    iVar4 = *(int *)((int)local_5c + 0x14);
    pAVar3 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_00 = (AIStrategicArea *)AIStrategicObjectManager::getStrategicArea(pAVar3,iVar4);
    if (this_00 == (AIStrategicArea *)0x0) {
      if (this[6] == (WPMoveTo)0x0) goto LAB_0853e617;
      local_5c = (_List_node *)**(undefined4 **)(this + 0x10);
      iVar4 = *(int *)local_5c;
      piVar12 = *(int **)(local_5c + 4);
      *(int **)(iVar4 + 4) = piVar12;
      *piVar12 = iVar4;
      std::
      __simple_alloc<std::_List_node<std::pair<dice::ref2::Pos3,int>>,std::__default_alloc_template<true,0>>
      ::deallocate(local_5c,1);
      goto LAB_0853e60f;
    }
    local_5c = *(_List_node **)param_1;
    local_58 = *(undefined4 *)(param_1 + 4);
    local_54 = *(undefined4 *)(param_1 + 8);
    cVar2 = AIStrategicArea::isInside(this_00,(Vec3 *)&local_5c);
    if (cVar2 != '\0') {
      p_Var7 = (_List_node *)**(int **)(this + 0x10);
      iVar4 = *(int *)p_Var7;
      piVar12 = *(int **)(p_Var7 + 4);
      *(int **)(iVar4 + 4) = piVar12;
      *piVar12 = iVar4;
      local_6c = p_Var7;
      goto LAB_0853e604;
    }
    if (this[6] == (WPMoveTo)0x0) goto LAB_0853e617;
    local_84 = 0;
    local_80 = 0;
    pVVar14 = (Vec2 *)&local_84;
    fVar9 = 0.9;
    iVar4 = (**(code **)(*(int *)param_2 + 0xd8))(param_2,extraout_ECX);
    AIStrategicObject::randomizePos((AIStrategicObject *)this_00,iVar4,fVar9,pVVar14);
    *(undefined4 *)(**(int **)(this + 0x10) + 8) = local_84;
    *(undefined4 *)(**(int **)(this + 0x10) + 0x10) = local_80;
  }
  else {
    p_Var7 = (_List_node *)*piVar12;
    iVar4 = *(int *)p_Var7;
    piVar12 = *(int **)(p_Var7 + 4);
    *(int **)(iVar4 + 4) = piVar12;
    *piVar12 = iVar4;
    local_5c = p_Var7;
LAB_0853e604:
    std::
    __simple_alloc<std::_List_node<std::pair<dice::ref2::Pos3,int>>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var7,1);
LAB_0853e60f:
    this[4] = (WPMoveTo)0x1;
  }
  this[6] = (WPMoveTo)0x0;
LAB_0853e617:
  return (longdouble)1;
}

