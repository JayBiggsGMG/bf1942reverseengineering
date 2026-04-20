/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConObjectValidYawAiming::BAPConObjectValidYawAiming
 * Entry: 006ef2b0
 * Naming: semantic
 */


/* dice::bf::ai::BAPConObjectValidYawAiming::BAPConObjectValidYawAiming(unsigned int, unsigned int,
   dice::bf::ai::BAPVariable<__bool8>*, dice::bf::ai::BAPVariable<dice::ref2::Vec3>*) */

void __thiscall
dice::bf::ai::BAPConObjectValidYawAiming::BAPConObjectValidYawAiming
          (BAPConObjectValidYawAiming *this,uint param_1,uint param_2,BAPVariable *param_3,
          BAPVariable *param_4)

{
  BAPConObjectValidAiming::BAPConObjectValidAiming
            ((BAPConObjectValidAiming *)this,param_1,param_2,param_3,param_4);
  *(undefined ***)this = &PTR_evaluate_00944cb8;
  return;
}


