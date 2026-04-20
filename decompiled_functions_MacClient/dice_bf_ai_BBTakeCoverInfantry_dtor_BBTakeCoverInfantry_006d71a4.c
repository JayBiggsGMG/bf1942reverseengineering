/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBTakeCoverInfantry::~BBTakeCoverInfantry
 * Entry: 006d71a4
 * Naming: semantic
 */


/* dice::bf::ai::BBTakeCoverInfantry::~BBTakeCoverInfantry() */

void __thiscall dice::bf::ai::BBTakeCoverInfantry::~BBTakeCoverInfantry(BBTakeCoverInfantry *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR__BBTakeCoverInfantry_00944200;
  for (iVar1 = 0; iVar1 < *(int *)(this + 0x34); iVar1 = iVar1 + 1) {
    if (*(int **)(*(int *)(this + 0x30) + iVar2) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 0x30) + iVar2) + 4))();
    }
    iVar2 = iVar2 + 4;
  }
  operator_delete__(*(void **)(this + 8));
  operator_delete__(*(void **)(this + 0x30));
  ___cxa_vec_delete(*(undefined4 *)(this + 0x38),8,4,FireDanger::~FireDanger);
  ___cxa_vec_delete(*(undefined4 *)(this + 0x3c),8,4,InfoDanger::~InfoDanger);
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}


