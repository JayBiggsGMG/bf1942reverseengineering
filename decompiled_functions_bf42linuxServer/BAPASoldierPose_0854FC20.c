// Original: ~BAPASoldierPose
// Cleaned: BAPASoldierPose
// Address: 0x0854FC20


/* dice::bf::ai::BAPASoldierPose::~BAPASoldierPose() */

void __thiscall dice::bf::ai::BAPASoldierPose::~BAPASoldierPose(BAPASoldierPose *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x38);
  *(undefined ***)this = &PTR_execute_0870c108;
  *(undefined ***)(this + 0x14) = &PTR__BAPASoldierPose_0870c12c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  piVar1 = *(int **)(this + 0x3c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  BAPAComponentSoldierPose::~BAPAComponentSoldierPose((BAPAComponentSoldierPose *)(this + 0x14));
  BAPStatement::destroys = BAPStatement::destroys + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870b3e0;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x40);
  return;
}

