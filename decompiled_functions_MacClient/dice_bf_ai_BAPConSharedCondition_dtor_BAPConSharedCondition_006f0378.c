/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConSharedCondition::~BAPConSharedCondition
 * Entry: 006f0378
 * Naming: semantic
 */


/* dice::bf::ai::BAPConSharedCondition::~BAPConSharedCondition() */

void __thiscall
dice::bf::ai::BAPConSharedCondition::~BAPConSharedCondition(BAPConSharedCondition *this)

{
  void *pvVar1;
  longlong lVar2;
  
  *(undefined ***)this = &PTR_evaluate_00944d20;
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 0xc))();
  }
  pvVar1 = *(void **)(this + 8);
  lVar2 = (ulonglong)*(uint *)((int)pvVar1 + 4) - 1;
  *(int *)((int)pvVar1 + 4) = (int)lVar2;
  if (lVar2 == 0) {
    operator_delete(pvVar1);
  }
  *(undefined **)this = &DAT_00972500;
  if (this != (BAPConSharedCondition *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_00a980cc == (BAPConSharedCondition *)0x0) {
        DAT_00a980cc = this + -4;
        DAT_00a980d0 = DAT_00a980cc;
      }
      else {
        *(BAPConSharedCondition **)DAT_00a980d0 = this + -4;
        DAT_00a980d0 = *(BAPConSharedCondition **)DAT_00a980d0;
      }
      *(int *)DAT_00a980d0 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


