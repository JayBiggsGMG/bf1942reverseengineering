/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<__bool8>::BAPVariable
 * Entry: 008dfedc
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<__bool8>::BAPVariable(dice::bf::ai::BAPContext*, __bool8 const&, char*)
    */

void __thiscall
dice::bf::ai::BAPVariable<__bool8>::BAPVariable
          (BAPVariable<__bool8> *this,BAPContext *param_1,__bool8 *param_2,char *param_3)

{
  BAPVariable<__bool8> BVar1;
  
  BVar1 = (BAPVariable<__bool8>)*param_2;
  *(undefined ***)this = &PTR__BAPVariable_009725c0;
  *(BAPContext **)(this + 4) = param_1;
  this[8] = BVar1;
  *(char **)(this + 0xc) = param_3;
  return;
}


