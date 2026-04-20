/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<float>::BAPVariable
 * Entry: 008ded54
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<float>::BAPVariable(dice::bf::ai::BAPContext*, float const&, char*) */

void __thiscall
dice::bf::ai::BAPVariable<float>::BAPVariable
          (BAPVariable<float> *this,BAPContext *param_1,float *param_2,char *param_3)

{
  float fVar1;
  
  fVar1 = *param_2;
  *(undefined ***)this = &PTR__BAPVariable_00972568;
  *(BAPContext **)(this + 4) = param_1;
  *(float *)(this + 8) = fVar1;
  *(char **)(this + 0xc) = param_3;
  return;
}


