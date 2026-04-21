// Original: BAPAAimAtObject
// Cleaned: BAPAAimAtObject
// Address: 0x08542500


/* dice::bf::ai::BAPAAimAtObject::BAPAAimAtObject(dice::bf::ai::Bot*, unsigned int, dice::ref2::Pos3
   const&, dice::bf::ai::BAPCondition*, unsigned long long, int, bool,
   dice::bf::ai::BAPVariable<bool>*, dice::bf::ai::BAPVariable<dice::ref2::Vec3>*) */

void __thiscall
dice::bf::ai::BAPAAimAtObject::BAPAAimAtObject
          (BAPAAimAtObject *this,Bot *param_1,uint param_2,Pos3 *param_3,BAPCondition *param_4,
          ulonglong param_5,int param_6,bool param_7,BAPVariable *param_8,BAPVariable *param_9)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  BAPAAimAt::BAPAAimAt((BAPAAimAt *)this,param_8,param_9);
  *(undefined ***)this = &PTR_execute_0870b468;
  *(Bot **)(this + 0x130) = param_1;
  *(uint *)(this + 0x134) = param_2;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  this[0x194] = (BAPAAimAtObject)0x0;
  this[0x195] = (BAPAAimAtObject)param_7;
  piVar7 = informationManager;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar4 = *piVar7 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar3 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  cVar2 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x6c))(*(int **)(iVar4 + 0x20));
  if (cVar2 == '\0') {
    uVar5 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar6 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x8c))(*(int **)(iVar4 + 0x20));
    if (iVar6 != 0) {
      piVar7 = (int *)(**(code **)(**(int **)(iVar4 + 0x20) + 0x8c))(*(int **)(iVar4 + 0x20));
      (**(code **)(*piVar7 + 0x58))(piVar7,uVar5);
    }
  }
  if (((param_2 & 0xffff) == 0) ||
     (iVar4 = *informationManager + (param_2 & 0xffff) * 8,
     (uint)*(ushort *)(iVar4 + -2) != param_2 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  cVar2 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x6c))(*(int **)(iVar4 + 0x20));
  if (cVar2 == '\0') {
    uVar5 = (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    iVar6 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x8c))(*(int **)(iVar4 + 0x20));
    if (iVar6 != 0) {
      piVar7 = (int *)(**(code **)(**(int **)(iVar4 + 0x20) + 0x8c))(*(int **)(iVar4 + 0x20));
      (**(code **)(*piVar7 + 0x58))(piVar7,uVar5);
    }
  }
  uVar5 = *(undefined4 *)(param_3 + 4);
  uVar1 = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x18) = uVar5;
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(BAPCondition **)(this + 0x90) = param_4;
  *(BAPAAimAtObject **)(param_4 + 4) = this;
  *(int *)(this + 0x10) = param_6;
  *(ulonglong *)(this + 8) = param_5;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x8c) = 0xcf9502f9;
  return;
}

