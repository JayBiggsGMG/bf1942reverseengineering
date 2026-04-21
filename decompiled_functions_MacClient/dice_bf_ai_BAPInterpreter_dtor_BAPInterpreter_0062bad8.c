/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPInterpreter::~BAPInterpreter
 * Entry: 0062bad8
 * Naming: semantic
 */


/* dice::bf::ai::BAPInterpreter::~BAPInterpreter() */

void __thiscall dice::bf::ai::BAPInterpreter::~BAPInterpreter(BAPInterpreter *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR__BAPInterpreter_0094237c;
  for (iVar1 = 0; iVar1 < *(int *)(this + 4); iVar1 = iVar1 + 1) {
    if (**(int **)(iVar2 + *(int *)(this + 0xc)) != 0) {
      **(int **)(iVar2 + *(int *)(this + 0xc)) = 0;
    }
    if (*(int *)(*(int *)(iVar2 + *(int *)(this + 0xc)) + 4) != 0) {
      *(undefined4 *)(*(int *)(iVar2 + *(int *)(this + 0xc)) + 4) = 0;
    }
    if (*(int *)(*(int *)(iVar2 + *(int *)(this + 0xc)) + 8) != 0) {
      *(undefined4 *)(*(int *)(iVar2 + *(int *)(this + 0xc)) + 8) = 0;
    }
    operator_delete__(*(void **)(*(int *)(this + 0xc) + iVar2));
    *(undefined4 *)(*(int *)(this + 0xc) + iVar2) = 0;
    iVar2 = iVar2 + 4;
  }
  operator_delete__(*(void **)(this + 0xc));
  *(undefined4 *)(this + 0xc) = 0;
  operator_delete__(*(void **)(this + 8));
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__PlanInterpreter_00972398;
  operator_delete(this);
  return;
}


