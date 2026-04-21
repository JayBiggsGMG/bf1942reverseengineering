/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBTakeCover::~BBTakeCover
 * Entry: 006d4084
 * Naming: semantic
 */


/* dice::bf::ai::BBTakeCover::~BBTakeCover() */

void __thiscall dice::bf::ai::BBTakeCover::~BBTakeCover(BBTakeCover *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR__BBTakeCover_00944180;
  for (iVar1 = 0; iVar1 < *(int *)(this + 0x34); iVar1 = iVar1 + 1) {
    if (*(int **)(*(int *)(this + 0x30) + iVar2) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 0x30) + iVar2) + 4))();
    }
    iVar2 = iVar2 + 4;
  }
  operator_delete__(*(void **)(this + 8));
  operator_delete__(*(void **)(this + 0x30));
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


