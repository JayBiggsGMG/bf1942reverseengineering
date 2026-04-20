// Original: ~BAPAAimAtObject3d
// Cleaned: BAPAAimAtObject3d
// Address: 0x085437E0


/* dice::bf::ai::BAPAAimAtObject3d::~BAPAAimAtObject3d() */

void __thiscall dice::bf::ai::BAPAAimAtObject3d::~BAPAAimAtObject3d(BAPAAimAtObject3d *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870b4c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR_execute_0870b408;
  Aimer::~Aimer((Aimer *)(this + 0x108));
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  BotScript::~BotScript((BotScript *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x1c4);
  return;
}

