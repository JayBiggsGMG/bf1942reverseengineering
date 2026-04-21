// Original: ~BAPAAimAtPoint
// Cleaned: BAPAAimAtPoint
// Address: 0x08544440


/* dice::bf::ai::BAPAAimAtPoint::~BAPAAimAtPoint() */

void __thiscall dice::bf::ai::BAPAAimAtPoint::~BAPAAimAtPoint(BAPAAimAtPoint *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x90);
  *(undefined ***)this = &PTR_execute_0870b528;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR_execute_0870b388;
  Aimer::~Aimer((Aimer *)(this + 0x94));
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  BotScript::~BotScript((BotScript *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x198);
  return;
}

