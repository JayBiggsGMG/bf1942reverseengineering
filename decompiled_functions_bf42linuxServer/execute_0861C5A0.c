// Original: execute
// Cleaned: execute
// Address: 0x0861C5A0


/* dice::bf::ai::EntryCarMoveTo::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&, bool&)
    */

undefined4 __thiscall
dice::bf::ai::EntryCarMoveTo::execute
          (EntryCarMoveTo *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  AIObjectPhysical *this_00;
  float *pfVar10;
  int iVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  Information *pIVar12;
  IPIMobile *pIVar13;
  longdouble lVar14;
  longdouble lVar15;
  undefined4 in_stack_fffffe48;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  IPIPhysical *local_190;
  IPIControlInfo *local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  
  puVar8 = (undefined4 *)BAPAMoveTo::getBreakCondition((BAPAMoveTo *)param_1);
  cVar5 = (**(code **)*puVar8)(puVar8,param_2);
  piVar4 = informationManager;
  if (cVar5 == '\0') {
    *param_4 = false;
    uVar9 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar9 & 0xffff) == 0) ||
       (iVar11 = *piVar4 + (uVar9 & 0xffff) * 8, (uint)*(ushort *)(iVar11 + -2) != uVar9 >> 0x10)) {
      pIVar12 = (Information *)0x0;
    }
    else {
      pIVar12 = *(Information **)(iVar11 + -8);
    }
    if (pIVar12 != (Information *)0x0) {
      this_00 = (AIObjectPhysical *)
                (**(code **)(**(int **)(pIVar12 + 0x20) + 0x98))
                          (*(int **)(pIVar12 + 0x20),1,in_stack_fffffe48,in_stack_fffffe48);
      cVar5 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      uVar16 = extraout_ECX;
      if (cVar5 == '\0') {
        iVar11 = (**(code **)(*(int *)pIVar12 + 0x30))(pIVar12);
        AIObjectPhysical::enablePhysics(this_00,iVar11);
        uVar16 = extraout_ECX_00;
      }
      pIVar13 = (IPIMobile *)0x0;
      if (pIVar12 != (Information *)0xffffffdc) {
        pIVar13 = *(IPIMobile **)(pIVar12 + 0x2c);
      }
      local_18c = (IPIControlInfo *)0x0;
      if (pIVar12 != (Information *)0xffffffdc) {
        local_18c = *(IPIControlInfo **)(pIVar12 + 0x38);
      }
      local_190 = (IPIPhysical *)0x0;
      if (pIVar12 != (Information *)0xffffffdc) {
        local_190 = *(IPIPhysical **)(pIVar12 + 0x24);
      }
      if (((pIVar13 != (IPIMobile *)0x0) && (local_18c != (IPIControlInfo *)0x0)) &&
         (local_190 != (IPIPhysical *)0x0)) {
        (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0,uVar16);
        pfVar10 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
        local_170 = pfVar10[1];
        local_174 = *pfVar10;
        if (*param_3 != false) {
          pfVar10 = (float *)(**(code **)(*(int *)pIVar12 + 0x1c))(pIVar12);
          fVar1 = *pfVar10;
          iVar11 = (**(code **)(*(int *)pIVar12 + 0x1c))(pIVar12);
          local_160 = *(float *)(iVar11 + 8);
          local_17c = local_174 - fVar1;
          local_178 = local_170 - local_160;
          fVar2 = local_17c * local_17c;
          fVar3 = local_178 * local_178;
          local_16c = local_17c;
          local_168 = local_178;
          local_164 = fVar1;
          local_15c = local_17c;
          local_158 = local_178;
          lVar14 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
          lVar15 = (longdouble)SQRT(fVar3 + fVar2);
          if (lVar14 <= lVar15) {
            lVar15 = (longdouble)1 / lVar15;
            local_16c = (float)((longdouble)local_16c * lVar15);
            local_168 = (float)(lVar15 * (longdouble)local_168);
            bVar6 = (bool)CommonControls::actionStatusDecision
                                    (param_2,pIVar12,(Vec2 *)&local_16c,(BAPAMoveTo *)param_1,
                                     &local_188,&local_184,&local_180);
            *param_3 = bVar6;
            if (bVar6 == false) {
              return 1;
            }
            iVar11 = (**(code **)(**(int **)(*(int *)(pIVar13 + 4) + 0x20) + 0x98))
                               (*(int **)(*(int *)(pIVar13 + 4) + 0x20),2,param_1,param_1);
            uVar7 = CarControl::controlTowardsDirection
                              (pIVar12,local_18c,pIVar13,local_190,*(PlayerInput **)(param_2 + 4),
                               (Vec2 *)&local_16c,*(float *)(*(int *)(iVar11 + 0x14) + 8),local_188,
                               local_184,local_180);
            param_4 = param_3;
          }
          else {
            uVar18 = 0;
            uVar17 = 0;
            uVar16 = 1;
            bVar6 = (bool)CarControl::resetControls
                                    (*(PlayerInput **)(param_2 + 4),SUB41(param_2,0),
                                     SUB41(*(PlayerInput **)(param_2 + 4),0),true);
            *param_3 = bVar6;
            uVar7 = (**(code **)(*(int *)param_2 + 0x118))(param_2,uVar16,uVar17,uVar18);
          }
          *param_4 = (bool)uVar7;
          return 1;
        }
        goto LAB_0861c5d0;
      }
    }
    *param_4 = true;
    *param_3 = false;
  }
  else {
    *param_4 = true;
    param_4 = param_3;
LAB_0861c5d0:
    *param_4 = true;
  }
  return 1;
}

