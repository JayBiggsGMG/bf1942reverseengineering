// Original: ~BAPAMoveToDirectionFinding
// Cleaned: BAPAMoveToDirectionFinding
// Address: 0x0854B3D0


/* dice::bf::ai::BAPAMoveToDirectionFinding::~BAPAMoveToDirectionFinding() */

void __thiscall
dice::bf::ai::BAPAMoveToDirectionFinding::~BAPAMoveToDirectionFinding
          (BAPAMoveToDirectionFinding *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x58);
  *(undefined ***)this = &PTR_execute_0870bca8;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToDirectionFinding_0870bcec;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  piVar1 = *(int **)(this + 0x5c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870bb28;
  *(undefined ***)(this + 0x14) = &PTR__BAPAMoveToDirection_0870bb6c;
  BAPAComponentSoldierPose::~BAPAComponentSoldierPose((BAPAComponentSoldierPose *)(this + 0x14));
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  BotScript::~BotScript((BotScript *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0xa0);
  return;
}

