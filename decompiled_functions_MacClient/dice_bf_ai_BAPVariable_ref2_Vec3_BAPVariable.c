/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<dice::ref2::Vec3>::BAPVariable
 * Entry: 008dfcf0
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<dice::ref2::Vec3>::BAPVariable(dice::bf::ai::BAPContext*,
   dice::ref2::Vec3 const&, char*) */

void __thiscall
dice::bf::ai::BAPVariable<dice::ref2::Vec3>::BAPVariable
          (BAPVariable<dice::ref2::Vec3> *this,BAPContext *param_1,Vec3 *param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 8);
  *(undefined ***)this = &PTR__BAPVariable_009725b0;
  *(BAPContext **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = uVar3;
  *(char **)(this + 0x14) = param_3;
  return;
}


