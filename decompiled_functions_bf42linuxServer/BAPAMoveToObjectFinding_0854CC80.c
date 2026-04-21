// Original: BAPAMoveToObjectFinding
// Cleaned: BAPAMoveToObjectFinding
// Address: 0x0854CC80


/* dice::bf::ai::BAPAMoveToObjectFinding::BAPAMoveToObjectFinding(dice::bf::ai::Bot*, unsigned int,
   float, float, float, dice::bf::ai::BAPCondition*, unsigned long long, int, bool,
   dice::bf::ai::BAPCondition*, float) */

void __thiscall
dice::bf::ai::BAPAMoveToObjectFinding::BAPAMoveToObjectFinding
          (BAPAMoveToObjectFinding *this,Bot *param_1,uint param_2,float param_3,float param_4,
          float param_5,BAPCondition *param_6,ulonglong param_7,int param_8,bool param_9,
          BAPCondition *param_10,float param_11)

{
  int *piVar1;
  BAPAMoveToObjectFinding BVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  MapPos local_15c [332];
  
  BAPAMoveToObject::BAPAMoveToObject
            ((BAPAMoveToObject *)this,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(undefined ***)this = &PTR_execute_0870bf28;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToObjectFinding_0870bf6c;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  this[0xa5] = (BAPAMoveToObjectFinding)0x0;
  this[0xa7] = (BAPAMoveToObjectFinding)param_9;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(Bot **)(this + 0xac) = param_1;
  this[0xb4] = (BAPAMoveToObjectFinding)0x1;
  *(BAPCondition **)(this + 0xb0) = param_10;
  *(float *)(this + 0xb8) = param_11;
  *(undefined4 *)(this + 0xa8) = 1;
  if (*(float *)(this + 0x68) < param_11) {
    *(float *)(this + 0xb8) = *(float *)(this + 0x68);
  }
  if (*(int *)(this + 0xb0) != 0) {
    *(BAPAMoveToObjectFinding **)(*(int *)(this + 0xb0) + 4) = this;
  }
  piVar1 = informationManager;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar6 = *piVar1 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar3 >> 0x10)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + -8);
  }
  if (((param_2 & 0xffff) == 0) ||
     (iVar4 = *informationManager + (param_2 & 0xffff) * 8,
     (uint)*(ushort *)(iVar4 + -2) != param_2 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  if ((iVar6 == 0) || (iVar4 == 0)) {
    this[0x6c] = (BAPAMoveToObjectFinding)0x0;
  }
  else {
    uVar5 = initObjectFinding(this);
    if (this[0x6c] != (BAPAMoveToObjectFinding)0x0) {
      BVar2 = (BAPAMoveToObjectFinding)
              (**(code **)(**(int **)(this + 0xac) + 0xf4))
                        (*(undefined4 *)(this + 0xac),this + 0xa6,local_15c,uVar5);
      this[0x6c] = BVar2;
      ref2::mapPosToPos2XZ(local_15c,(Pos2 *)(this + 0x7c));
    }
  }
  return;
}

