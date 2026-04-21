// Original: BAPAMoveToBox
// Cleaned: BAPAMoveToBox
// Address: 0x085491B0


/* dice::bf::ai::BAPAMoveToBox::BAPAMoveToBox(dice::bf::ai::Bot*, dice::ref2::Pos3&, float, float,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPAMoveToBox::BAPAMoveToBox
          (BAPAMoveToBox *this,Bot *param_1,Pos3 *param_2,float param_3,float param_4,
          BAPCondition *param_5,ulonglong param_6,int param_7)

{
  Pos2 *pPVar1;
  Pos2 *pPVar2;
  Pos2 *pPVar3;
  Pos2 *pPVar4;
  BAPAMoveToBox BVar5;
  int *piVar6;
  undefined4 uVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  Pos3 *pPVar13;
  MapPos *pMVar14;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *piVar15;
  Pos2 *pPVar16;
  char local_15d;
  
  BAPAMoveTo::BAPAMoveTo((BAPAMoveTo *)this);
  pPVar1 = (Pos2 *)(this + 0x7c);
  *(undefined ***)this = &PTR_execute_0870b9e8;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToBox_0870ba2c;
  *(undefined4 *)(this + 100) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_2 + 8);
  *(float *)(this + 0x70) = param_3;
  *(float *)(this + 0x74) = param_4;
  *(BAPCondition **)(this + 0x78) = param_5;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  pPVar2 = (Pos2 *)(this + 0x84);
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  pPVar3 = (Pos2 *)(this + 0x9c);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  pPVar4 = (Pos2 *)(this + 0xa4);
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 200) = 0;
  this[0xbc] = (BAPAMoveToBox)0x1;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(BAPAMoveToBox **)(param_5 + 4) = this;
  piVar15 = informationManager;
  *(int *)(this + 0x10) = param_7;
  uVar10 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  iVar12 = *piVar15;
  if (((uVar10 & 0xffff) == 0) ||
     (iVar12 = iVar12 + (uVar10 & 0xffff) * 8, (uint)*(ushort *)(iVar12 + -2) != uVar10 >> 0x10)) {
    piVar15 = (int *)0x0;
  }
  else {
    piVar15 = *(int **)(iVar12 + -8);
  }
  iVar11 = 0;
  if (piVar15 != (int *)0xffffffdc) {
    iVar11 = piVar15[0xb];
  }
  piVar6 = *(int **)(*(int *)(iVar11 + 4) + 0x20);
  iVar12 = (**(code **)(*piVar6 + 0x98))(piVar6,2,iVar12,iVar12);
  uVar7 = *(undefined4 *)(*(int *)(iVar12 + 0x14) + 4);
  *(ulonglong *)(this + 8) = param_6;
  pPVar16 = pPVar1;
  pPVar13 = (Pos3 *)(**(code **)(*piVar15 + 0x1c))(piVar15);
  ref2::pos3ToPos2XZ(pPVar13,pPVar16);
  (**(code **)(*IAIPathfinding::instance + 0x3c))
            (IAIPathfinding::instance,uVar7,pPVar1,this + 0x94,this + 0x8c,this + 0xac);
  pMVar14 = (MapPos *)BotMain::getFirstHeading(param_1,(bool *)(this + 100));
  ref2::mapPosToPos2XZ(pMVar14,pPVar2);
  iVar12 = 0;
  if (piVar15 != (int *)0xffffffdc) {
    iVar12 = piVar15[0xb];
  }
  piVar6 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
  iVar12 = (**(code **)(*piVar6 + 0x98))(piVar6,2,extraout_EDX,extraout_EDX);
  (**(code **)(*IAIPathfinding::instance + 0x40))
            (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar12 + 0x14) + 4),pPVar1,pPVar2,
             pPVar4,pPVar3,this + 0xb4);
  cVar9 = isInBox(pPVar1,pPVar4,pPVar3);
  if (cVar9 != '\0') {
    *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0xa4);
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 0xa8);
    *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 0x9c);
    *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 0xa0);
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0xb4);
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(this + 0xb8);
    bVar8 = true;
    BVar5 = this[0xbc];
    while (BVar5 != (BAPAMoveToBox)0x0) {
      pMVar14 = (MapPos *)
                BotMain::getSecondHeading
                          (param_1,(Pos2 *)(this + 100),pPVar2,(bool *)pPVar1,(bool *)(this + 0xbc))
      ;
      ref2::mapPosToPos2XZ(pMVar14,pPVar2);
      iVar12 = 0;
      if (piVar15 != (int *)0xffffffdc) {
        iVar12 = piVar15[0xb];
      }
      piVar6 = *(int **)(*(int *)(iVar12 + 4) + 0x20);
      iVar12 = (**(code **)(*piVar6 + 0x98))(piVar6,2,extraout_EDX_00,extraout_EDX_00);
      (**(code **)(*IAIPathfinding::instance + 0x40))
                (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar12 + 0x14) + 4),pPVar1,pPVar2
                 ,pPVar4,pPVar3,this + 0xb4);
      cVar9 = isInBox(pPVar1,pPVar4,pPVar3);
      if ((cVar9 == '\0') || (local_15d != '\0')) {
        bVar8 = false;
      }
      else {
        *(undefined4 *)(this + 0x94) = *(undefined4 *)(this + 0xa4);
        *(undefined4 *)(this + 0x98) = *(undefined4 *)(this + 0xa8);
        *(undefined4 *)(this + 0x8c) = *(undefined4 *)(this + 0x9c);
        *(undefined4 *)(this + 0x90) = *(undefined4 *)(this + 0xa0);
        *(undefined4 *)(this + 0xac) = *(undefined4 *)(this + 0xb4);
        *(undefined4 *)(this + 0xb0) = *(undefined4 *)(this + 0xb8);
      }
      if (!bVar8) {
        return;
      }
      BVar5 = this[0xbc];
    }
  }
  return;
}

