/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPWrapperAiming::BAPWrapperAiming
 * Entry: 006f5198
 * Naming: semantic
 */


/* dice::bf::ai::BAPWrapperAiming::BAPWrapperAiming(dice::bf::ai::BAPVariable<dice::ref2::Vec3>*,
   dice::bf::ai::BAPVariable<__bool8>*, unsigned int, unsigned int, __bool8) */

void __thiscall
dice::bf::ai::BAPWrapperAiming::BAPWrapperAiming
          (BAPWrapperAiming *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,BAPWrapperAiming param_6)

{
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00945024;
  Aimer::Aimer((Aimer *)(this + 0x14));
  *(undefined4 *)(this + 0x94) = param_1;
  *(undefined4 *)(this + 0x98) = param_2;
  *(undefined4 *)(this + 0x9c) = param_3;
  *(undefined4 *)(this + 0xa0) = param_4;
  this[0xa4] = param_6;
  return;
}


