// Original: getNewPoints
// Cleaned: getNewPoints
// Address: 0x085497A0


/* dice::bf::ai::BAPAMoveToBox::getNewPoints(dice::bf::ai::BotMain*) */

void __thiscall dice::bf::ai::BAPAMoveToBox::getNewPoints(BAPAMoveToBox *this,BotMain *param_1)

{
  uint uVar1;
  uint uVar2;
  Pos3 *pPVar3;
  MapPos *pMVar4;
  int iVar5;
  undefined4 extraout_EDX;
  int *piVar6;
  Pos2 *pPVar7;
  undefined4 local_164;
  undefined4 local_160;
  
  piVar6 = informationManager;
  local_160 = 0;
  local_164 = 0;
  uVar1 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  uVar2 = 0;
  if ((uVar1 & 0xffff) != 0) {
    iVar5 = *piVar6 + (uVar1 & 0xffff) * 8;
    uVar2 = (uint)*(ushort *)(iVar5 + -2);
    if (uVar2 == uVar1 >> 0x10) {
      piVar6 = *(int **)(iVar5 + -8);
      goto LAB_085497f9;
    }
  }
  piVar6 = (int *)0x0;
LAB_085497f9:
  pPVar7 = (Pos2 *)&local_164;
  pPVar3 = (Pos3 *)(**(code **)(*piVar6 + 0x1c))(piVar6,pPVar7,uVar2,uVar2);
  ref2::pos3ToPos2XZ(pPVar3,pPVar7);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(this + 0x84);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(this + 0x88);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0xa4);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 0xa8);
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 0x9c);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 0xa0);
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(this + 0xb8);
  *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0xb4);
  pMVar4 = (MapPos *)
           BotMain::getSecondHeading
                     (param_1,(Pos2 *)(this + 100),(Pos2 *)&local_164,(bool *)(this + 0x7c),
                      (bool *)(this + 0xbc));
  ref2::mapPosToPos2XZ(pMVar4,(Pos2 *)(this + 0x84));
  iVar5 = 0;
  if (piVar6 != (int *)0xffffffdc) {
    iVar5 = piVar6[0xb];
  }
  piVar6 = *(int **)(*(int *)(iVar5 + 4) + 0x20);
  iVar5 = (**(code **)(*piVar6 + 0x98))(piVar6,2,extraout_EDX,extraout_EDX);
  (**(code **)(*IAIPathfinding::instance + 0x40))
            (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar5 + 0x14) + 4),this + 0x7c,
             (Pos2 *)(this + 0x84),this + 0xa4,this + 0x9c,this + 0xb4);
  return;
}

