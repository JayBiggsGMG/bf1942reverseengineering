/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<int>::BAPVariable
 * Entry: 008def30
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<int>::BAPVariable(dice::bf::ai::BAPContext*, int const&, char*) */

void __thiscall
dice::bf::ai::BAPVariable<int>::BAPVariable
          (BAPVariable<int> *this,BAPContext *param_1,int *param_2,char *param_3)

{
  int iVar1;
  
  iVar1 = *param_2;
  *(undefined ***)this = &PTR__BAPVariable_00972578;
  *(BAPContext **)(this + 4) = param_1;
  *(int *)(this + 8) = iVar1;
  *(char **)(this + 0xc) = param_3;
  return;
}


