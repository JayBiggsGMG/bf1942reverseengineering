// Original: ~BAPAAimAtPoint3d
// Cleaned: BAPAAimAtPoint3d
// Address: 0x08545080


/* dice::bf::ai::BAPAAimAtPoint3d::~BAPAAimAtPoint3d() */

void __thiscall dice::bf::ai::BAPAAimAtPoint3d::~BAPAAimAtPoint3d(BAPAAimAtPoint3d *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR_execute_0870b588;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  *(undefined ***)this = &PTR_execute_0870b408;
  Aimer::~Aimer((Aimer *)(this + 0x108));
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  BAPStatement::destroys = BAPStatement::destroys + 1;
  BotScript::~BotScript((BotScript *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0x1c8);
  return;
}

