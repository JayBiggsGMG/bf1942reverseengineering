/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAAimAt3d::BAPAAimAt3d
 * Entry: 006dd478
 * Naming: semantic
 */


/* dice::bf::ai::BAPAAimAt3d::BAPAAimAt3d() */

void __thiscall dice::bf::ai::BAPAAimAt3d::BAPAAimAt3d(BAPAAimAt3d *this)

{
  BAPAAimAt3d *pBVar1;
  BAPAAimAt3d *pBVar2;
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  pBVar1 = this + 0x78;
  *(undefined4 *)(this + 8) = 0;
  pBVar2 = this + 0x48;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944308;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  do {
    *(float *)pBVar2 = 0.0;
    *(float *)(pBVar2 + 4) = 0.0;
    *(float *)(pBVar2 + 8) = 0.0;
    pBVar2 = pBVar2 + 0xc;
  } while (pBVar2 != this + 0x78);
  do {
    *(float *)pBVar1 = 0.0;
    *(float *)(pBVar1 + 4) = 0.0;
    *(float *)(pBVar1 + 8) = 0.0;
    pBVar1 = pBVar1 + 0xc;
  } while (pBVar1 != this + 0xa8);
  *(float *)(this + 0xa8) = 0.0;
  *(float *)(this + 0xac) = 0.0;
  *(float *)(this + 0xb0) = 0.0;
  *(float *)(this + 0xb4) = 0.0;
  *(float *)(this + 0xb8) = 0.0;
  *(float *)(this + 0xbc) = 0.0;
  this[0x104] = (BAPAAimAt3d)0x0;
  Aimer::Aimer((Aimer *)(this + 0x108));
  *(float *)(this + 0x1a0) = 0.0;
  *(float *)(this + 0x1a4) = 0.0;
  *(float *)(this + 0x1a8) = 0.0;
  *(float *)(this + 0x1ac) = 0.0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(float *)(this + 0x24) = 1.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 1.0;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x40) = 1.0;
  *(float *)(this + 0x44) = 0.0;
  return;
}


