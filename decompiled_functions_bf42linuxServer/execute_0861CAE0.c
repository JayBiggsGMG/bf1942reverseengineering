// Original: execute
// Cleaned: execute
// Address: 0x0861CAE0


/* dice::bf::ai::EntryCarMoveToObject::execute(dice::bf::ai::BotScript*, dice::bf::ai::Bot*, bool&,
   bool&) */

undefined4 __thiscall
dice::bf::ai::EntryCarMoveToObject::execute
          (EntryCarMoveToObject *this,BotScript *param_1,Bot *param_2,bool *param_3,bool *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  AIObjectPhysical *this_00;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  Information *pIVar11;
  longdouble lVar12;
  longdouble lVar13;
  int *local_198;
  IPIPhysical *local_194;
  IPIMobile *local_190;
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
  float local_154;
  float local_14c;
  float local_148;
  float local_144;
  
  cVar4 = (**(code **)**(undefined4 **)(param_1 + 0x4c))(*(undefined4 **)(param_1 + 0x4c),param_2);
  piVar10 = informationManager;
  if (cVar4 == '\0') {
    *param_4 = false;
    uVar6 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
    if (((uVar6 & 0xffff) == 0) ||
       (iVar7 = *piVar10 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar6 >> 0x10)) {
      pIVar11 = (Information *)0x0;
    }
    else {
      pIVar11 = *(Information **)(iVar7 + -8);
    }
    uVar6 = *(uint *)(param_1 + 100) & 0xffff;
    if ((uVar6 == 0) ||
       (iVar7 = *informationManager + uVar6 * 8,
       (uint)*(ushort *)(iVar7 + -2) != *(uint *)(param_1 + 100) >> 0x10)) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar7 + -8);
    }
    if ((((iVar7 == 0) || (pIVar11 == (Information *)0x0)) ||
        ((*(uint *)(pIVar11 + 0x10) >> 2 & 1) == 0)) || ((*(uint *)(pIVar11 + 0x10) & 1) == 0)) {
      *param_4 = true;
      *param_3 = false;
    }
    else {
      local_18c = (IPIControlInfo *)0x0;
      if (pIVar11 != (Information *)0xffffffdc) {
        local_18c = *(IPIControlInfo **)(pIVar11 + 0x38);
      }
      local_190 = (IPIMobile *)0x0;
      if (pIVar11 != (Information *)0xffffffdc) {
        local_190 = *(IPIMobile **)(pIVar11 + 0x2c);
      }
      local_194 = (IPIPhysical *)0x0;
      if (pIVar11 != (Information *)0xffffffdc) {
        local_194 = *(IPIPhysical **)(pIVar11 + 0x24);
      }
      this_00 = (AIObjectPhysical *)
                (**(code **)(**(int **)(pIVar11 + 0x20) + 0x98))
                          (*(int **)(pIVar11 + 0x20),1,piVar10,piVar10);
      cVar4 = AIObjectPhysical::hasPhysicsEnabled(this_00);
      if (cVar4 == '\0') {
        iVar7 = (**(code **)(*(int *)pIVar11 + 0x30))(pIVar11);
        AIObjectPhysical::enablePhysics(this_00,iVar7);
      }
      uVar6 = *(uint *)(param_1 + 100) & 0xffff;
      piVar10 = (int *)0x0;
      if ((uVar6 == 0) ||
         (piVar10 = (int *)(*informationManager + uVar6 * 8),
         (uint)*(ushort *)((int)piVar10 + -2) != *(uint *)(param_1 + 100) >> 0x10)) {
        local_198 = (int *)0x0;
      }
      else {
        piVar10 = (int *)piVar10[-2];
        local_198 = piVar10;
      }
      if (local_198 == (int *)0x0) {
        *param_4 = true;
        param_4 = param_3;
      }
      else {
        (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,0,piVar10);
        pfVar8 = (float *)(**(code **)(*(int *)param_1 + 0x24))(param_1,param_3);
        local_170 = pfVar8[1];
        local_174 = *pfVar8;
        if (*param_3 == false) {
          *param_4 = true;
          return 1;
        }
        pfVar8 = (float *)(**(code **)(*(int *)pIVar11 + 0x1c))(pIVar11);
        pfVar9 = (float *)(**(code **)(*local_198 + 0x1c))(local_198);
        local_15c = *pfVar9 - *pfVar8;
        local_158 = pfVar9[1] - pfVar8[1];
        local_154 = pfVar9[2] - pfVar8[2];
        local_14c = local_15c;
        local_148 = local_158;
        local_144 = local_154;
        pfVar8 = (float *)(**(code **)(*(int *)pIVar11 + 0x1c))(pIVar11);
        fVar1 = *pfVar8;
        iVar7 = (**(code **)(*(int *)pIVar11 + 0x1c))(pIVar11);
        local_160 = *(float *)(iVar7 + 8);
        local_17c = local_174 - fVar1;
        local_178 = local_170 - local_160;
        fVar2 = local_17c * local_17c;
        fVar3 = local_178 * local_178;
        local_16c = local_17c;
        local_168 = local_178;
        local_164 = fVar1;
        local_15c = local_17c;
        local_158 = local_178;
        lVar12 = (longdouble)(**(code **)(*(int *)param_1 + 0x28))(param_1);
        lVar13 = (longdouble)SQRT(fVar3 + fVar2);
        if (lVar12 <= lVar13) {
          lVar13 = (longdouble)1 / lVar13;
          local_16c = (float)((longdouble)local_16c * lVar13);
          local_168 = (float)(lVar13 * (longdouble)local_168);
          bVar5 = (bool)CommonControls::actionStatusDecision
                                  (param_2,pIVar11,(Vec2 *)&local_16c,(BAPAMoveTo *)param_1,
                                   &local_188,&local_184,&local_180);
          *param_3 = bVar5;
          if (bVar5 == false) {
            return 1;
          }
          iVar7 = (**(code **)(**(int **)(*(int *)(local_190 + 4) + 0x20) + 0x98))
                            (*(int **)(*(int *)(local_190 + 4) + 0x20),2,param_1,param_1);
          bVar5 = (bool)CarControl::controlTowardsDirection
                                  (pIVar11,local_18c,local_190,local_194,
                                   *(PlayerInput **)(param_2 + 4),(Vec2 *)&local_16c,
                                   *(float *)(*(int *)(iVar7 + 0x14) + 8),local_188,local_184,
                                   local_180);
          *param_3 = bVar5;
          return 1;
        }
        bVar5 = (bool)CarControl::resetControls
                                (*(PlayerInput **)(param_2 + 4),SUB41(param_2,0),
                                 SUB41(*(PlayerInput **)(param_2 + 4),0),true);
        *param_3 = bVar5;
      }
      *param_4 = false;
    }
  }
  else {
    *param_4 = true;
    *param_3 = true;
  }
  return 1;
}

