/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidPitchAiming::BAPConObjectValidPitchAiming
 * Entry: 006eef4c
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectValidPitchAiming::BAPConObjectValidPitchAiming(unsigned int, unsigned
   int, dice::bf::ai::BAPVariable<__bool8>*, dice::bf::ai::BAPVariable<dice::ref2::Vec3>*) */

void __thiscall
dice::bf::ai::BAPConObjectValidPitchAiming::BAPConObjectValidPitchAiming
          (BAPConObjectValidPitchAiming *this,uint param_1,uint param_2,BAPVariable *param_3,
          BAPVariable *param_4)

{
  BAPConObjectValidAiming::BAPConObjectValidAiming
            ((BAPConObjectValidAiming *)this,param_1,param_2,param_3,param_4);
  *(undefined ***)this = &PTR_evaluate_00944ca0;
  return;
}


