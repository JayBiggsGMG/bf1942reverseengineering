/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidAiming::BAPConObjectValidAiming
 * Entry: 006ee65c
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectValidAiming::BAPConObjectValidAiming(unsigned int, unsigned int,
   dice::bf::ai::BAPVariable<__bool8>*, dice::bf::ai::BAPVariable<dice::ref2::Vec3>*) */

void __thiscall
dice::bf::ai::BAPConObjectValidAiming::BAPConObjectValidAiming
          (BAPConObjectValidAiming *this,uint param_1,uint param_2,BAPVariable *param_3,
          BAPVariable *param_4)

{
  *(undefined **)this = &DAT_00972500;
  *(undefined4 *)(this + 4) = 0;
  *(uint *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_evaluate_00944c88;
  *(uint *)(this + 0xc) = param_2;
  Aimer::Aimer((Aimer *)(this + 0x10));
  *(BAPVariable **)(this + 0x90) = param_3;
  *(BAPVariable **)(this + 0x94) = param_4;
  return;
}


