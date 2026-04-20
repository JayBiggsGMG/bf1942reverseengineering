// Original: getNewIntersection
// Cleaned: getNewIntersection
// Address: 0x08549960


/* dice::bf::ai::BAPAMoveToBox::getNewIntersection(dice::bf::ai::BotMain*, bool&) */

void __thiscall
dice::bf::ai::BAPAMoveToBox::getNewIntersection(BAPAMoveToBox *this,BotMain *param_1,bool *param_2)

{
  Pos2 *pPVar1;
  Pos2 *pPVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  MapPos *pMVar7;
  int iVar8;
  int extraout_EDX;
  int iVar9;
  int local_164;
  
  piVar3 = informationManager;
  bVar4 = true;
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(this + 0x88);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(this + 0x84);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 0xa8);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0xa4);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 0xa0);
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 0x9c);
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(this + 0xb8);
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0xb4);
  uVar6 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar6 & 0xffff) == 0) ||
     (iVar8 = *piVar3 + (uVar6 & 0xffff) * 8, (uint)*(ushort *)(iVar8 + -2) != uVar6 >> 0x10)) {
    local_164 = 0;
  }
  else {
    local_164 = *(int *)(iVar8 + -8);
  }
  if (this[0xbc] != (BAPAMoveToBox)0x0) {
    pPVar1 = (Pos2 *)(this + 0x7c);
    pPVar2 = (Pos2 *)(this + 0x84);
    do {
      pMVar7 = (MapPos *)
               BotMain::getSecondHeading
                         (param_1,(Pos2 *)(this + 100),pPVar2,(bool *)pPVar1,(bool *)(this + 0xbc));
      ref2::mapPosToPos2XZ(pMVar7,pPVar2);
      iVar8 = 0;
      iVar9 = extraout_EDX;
      if (local_164 != -0x24) {
        iVar8 = *(int *)(local_164 + 0x2c);
        iVar9 = local_164;
      }
      piVar3 = *(int **)(*(int *)(iVar8 + 4) + 0x20);
      iVar8 = (**(code **)(*piVar3 + 0x98))(piVar3,2,iVar9,iVar9);
      (**(code **)(*IAIPathfinding::instance + 0x40))
                (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 4),pPVar1,pPVar2,
                 (Pos2 *)(this + 0xa4),(Pos2 *)(this + 0x9c),this + 0xb4);
      cVar5 = isInBox(pPVar1,(Pos2 *)(this + 0xa4),(Pos2 *)(this + 0x9c));
      if ((cVar5 == '\0') || (*param_2 != false)) {
        bVar4 = false;
      }
      else {
        *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0xa4);
        *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 0xa8);
        *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 0x9c);
        *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 0xa0);
        *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0xb4);
        *(undefined4 *)(this + 0xb0) = *(undefined4 *)(this + 0xb8);
      }
    } while ((bVar4) && (this[0xbc] != (BAPAMoveToBox)0x0));
  }
  return;
}

