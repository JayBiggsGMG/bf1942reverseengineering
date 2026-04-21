// Original: getUrgency
// Cleaned: getUrgency
// Address: 0x0853EEC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WPMoveToBeachLanding::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

longdouble __thiscall
dice::bf::ai::WPMoveToBeachLanding::getUrgency
          (WPMoveToBeachLanding *this,Pos3 *param_1,Bot *param_2)

{
  WPMoveToBeachLanding WVar1;
  undefined4 *puVar2;
  float fVar3;
  char cVar4;
  AIStrategicObjectManager *this_00;
  AIStrategicArea *this_01;
  int iVar5;
  int *piVar6;
  ushort in_FPUControlWord;
  longdouble lVar7;
  longdouble lVar8;
  _List_node *p_Var9;
  float fVar10;
  Vec2 *pVVar11;
  undefined4 local_74;
  int local_70;
  _List_node *local_6c;
  _List_node *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_4c;
  float local_30;
  double local_2c;
  ushort local_20;
  
  piVar6 = *(int **)(this + 0x20);
  if ((int *)*piVar6 == piVar6) goto LAB_0853eed6;
  fVar10 = *(float *)(this + 0x10);
  local_20 = in_FPUControlWord & 0xf3ff | 0x800;
  local_2c = (double)ROUND(fVar10);
  lVar7 = (longdouble)(**(code **)(*(int *)param_2 + 0xf8))(param_2);
  lVar7 = (longdouble)ROUND(fVar10) + lVar7;
  local_30 = (float)(lVar7 * lVar7);
  piVar6 = *(int **)(this + 0x20);
  fVar10 = *(float *)param_1 - *(float *)(**(int **)(this + 0x20) + 8);
  local_4c = *piVar6;
  fVar3 = *(float *)(param_1 + 8) - *(float *)(local_4c + 0x10);
  if (local_30 <= fVar3 * fVar3 + fVar10 * fVar10) {
    local_5c = (_List_node *)*piVar6;
    iVar5 = *(int *)(local_5c + 0x14);
    this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    this_01 = (AIStrategicArea *)AIStrategicObjectManager::getStrategicArea(this_00,iVar5);
    if (this_01 != (AIStrategicArea *)0x0) {
      local_5c = *(_List_node **)param_1;
      local_54 = *(undefined4 *)(param_1 + 8);
      local_58 = *(undefined4 *)(param_1 + 4);
      cVar4 = AIStrategicArea::isInside(this_01,(Vec3 *)&local_5c);
      if (cVar4 != '\0') {
        p_Var9 = (_List_node *)**(int **)(this + 0x20);
        piVar6 = *(int **)(p_Var9 + 4);
        iVar5 = *(int *)p_Var9;
        *piVar6 = iVar5;
        *(int **)(iVar5 + 4) = piVar6;
        local_6c = p_Var9;
        goto LAB_0853efcb;
      }
      if (this[6] == (WPMoveToBeachLanding)0x0) goto LAB_0853efde;
      local_74 = 0;
      local_70 = 0;
      pVVar11 = (Vec2 *)&local_74;
      fVar10 = 0.9;
      iVar5 = (**(code **)(*(int *)param_2 + 0xd8))(param_2,pVVar11);
      AIStrategicObject::randomizePos((AIStrategicObject *)this_01,iVar5,fVar10,pVVar11);
      *(undefined4 *)(**(int **)(this + 0x20) + 8) = local_74;
      local_6c = (_List_node *)**(int **)(this + 0x20);
      *(int *)(local_6c + 0x10) = local_70;
      goto LAB_0853efda;
    }
    if (this[6] != (WPMoveToBeachLanding)0x0) {
      local_5c = (_List_node *)**(undefined4 **)(this + 0x20);
      p_Var9 = *(_List_node **)local_5c;
      puVar2 = *(undefined4 **)(local_5c + 4);
      *(undefined4 **)(p_Var9 + 4) = puVar2;
      *puVar2 = p_Var9;
      std::
      __simple_alloc<std::_List_node<std::pair<dice::ref2::Pos3,int>>,std::__default_alloc_template<true,0>>
      ::deallocate(local_5c,1);
      local_6c = p_Var9;
      goto LAB_0853efd6;
    }
  }
  else {
    p_Var9 = (_List_node *)*piVar6;
    iVar5 = *(int *)p_Var9;
    piVar6 = *(int **)(p_Var9 + 4);
    *(int **)(iVar5 + 4) = piVar6;
    *piVar6 = iVar5;
    local_5c = p_Var9;
LAB_0853efcb:
    std::
    __simple_alloc<std::_List_node<std::pair<dice::ref2::Pos3,int>>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var9,1);
    local_4c = iVar5;
LAB_0853efd6:
    this[4] = (WPMoveToBeachLanding)0x1;
LAB_0853efda:
    this[6] = (WPMoveToBeachLanding)0x0;
  }
LAB_0853efde:
  piVar6 = *(int **)(this + 0x20);
LAB_0853eed6:
  if ((int *)*piVar6 == piVar6) {
    WVar1 = this[0xc];
    lVar7 = (longdouble)AILandingZone::getDistanceSqr(*(AILandingZone **)(this + 0x1c),param_1);
    lVar8 = (longdouble)_DAT_0866d614;
    this[0xc] = (WPMoveToBeachLanding)(lVar7 < lVar8);
    this[4] = (WPMoveToBeachLanding)(WVar1 != (WPMoveToBeachLanding)(lVar7 < lVar8));
    if (lVar8 <= lVar7) {
      lVar7 = (longdouble)AILandingZone::getDistanceSqr(*(AILandingZone **)(this + 0x1c),param_1);
      *(float *)(this + 0x14) = (float)lVar7;
    }
    else {
      *(undefined4 *)(this + 0x14) = 0;
    }
  }
  return (longdouble)1;
}

