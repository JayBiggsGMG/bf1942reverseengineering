/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::exit
 * Entry: 0052eef0
 * Naming: semantic
 */


/* dice::meme::System::exit() */

undefined8 __thiscall dice::meme::System::exit(System *this)

{
  MessageManager *this_00;
  System *pSVar1;
  
  Object::clear(this,(Object **)(this + 0x24));
  pSVar1 = this + 0x20;
  Object::clear(this,(Object **)pSVar1);
  if (*(int **)(this + 0x38) != (int *)0x0) {
    pSVar1 = this;
    (**(code **)(**(int **)(this + 0x38) + 0x40))();
    if (*(int **)(this + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x38) + 4))();
    }
    *(undefined4 *)(this + 0x38) = 0;
  }
  this_00 = *(MessageManager **)(this + 0x4c);
  if (this_00 != (MessageManager *)0x0) {
    MessageManager::~MessageManager(this_00);
    Memory::operator_delete((Memory *)this_00,pSVar1);
  }
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return 1;
}


