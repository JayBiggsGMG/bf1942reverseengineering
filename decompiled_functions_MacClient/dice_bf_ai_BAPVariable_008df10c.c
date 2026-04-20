/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<unsigned_int>::BAPVariable
 * Entry: 008df10c
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<unsigned int>::BAPVariable(dice::bf::ai::BAPContext*, unsigned int
   const&, char*) */

void __thiscall
dice::bf::ai::BAPVariable<unsigned_int>::BAPVariable
          (BAPVariable<unsigned_int> *this,BAPContext *param_1,uint *param_2,char *param_3)

{
  uint uVar1;
  
  uVar1 = *param_2;
  *(undefined ***)this = &PTR__BAPVariable_00972530;
  *(BAPContext **)(this + 4) = param_1;
  *(uint *)(this + 8) = uVar1;
  *(char **)(this + 0xc) = param_3;
  return;
}


