/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAt::BAPAAimAt
 * Entry: 006dcd88
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAt::BAPAAimAt(dice::bf::ai::BAPVariable<__bool8>*,
   dice::bf::ai::BAPVariable<dice::ref2::Vec3>*) */

void __thiscall
dice::bf::ai::BAPAAimAt::BAPAAimAt(BAPAAimAt *this,BAPVariable *param_1,BAPVariable *param_2)

{
  BAPAAimAt *pBVar1;
  BAPAAimAt *pBVar2;
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  pBVar1 = this + 0x50;
  *(undefined4 *)(this + 8) = 0;
  pBVar2 = this + 0x20;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_009442c0;
  *(float *)(this + 0x14) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  do {
    *(float *)pBVar2 = 0.0;
    *(float *)(pBVar2 + 4) = 0.0;
    *(float *)(pBVar2 + 8) = 0.0;
    pBVar2 = pBVar2 + 0xc;
  } while (pBVar2 != this + 0x50);
  do {
    *(float *)pBVar1 = 0.0;
    *(float *)(pBVar1 + 4) = 0.0;
    *(float *)(pBVar1 + 8) = 0.0;
    pBVar1 = pBVar1 + 0xc;
  } while (pBVar1 != this + 0x80);
  Aimer::Aimer((Aimer *)(this + 0x94));
  *(float *)(this + 0x114) = 0.0;
  *(float *)(this + 0x118) = 0.0;
  *(undefined4 *)(this + 0x124) = 0;
  *(BAPVariable **)(this + 0x128) = param_1;
  *(BAPVariable **)(this + 300) = param_2;
  return;
}


