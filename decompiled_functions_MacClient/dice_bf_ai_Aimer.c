/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Aimer::Aimer
 * Entry: 006f610c
 * Naming: semantic
 */


/* dice::bf::ai::Aimer::Aimer() */

void __thiscall dice::bf::ai::Aimer::Aimer(Aimer *this)

{
  Aimer *pAVar1;
  Aimer *pAVar2;
  
  pAVar2 = this + 0x18;
  pAVar1 = this + 0x48;
  do {
    *(float *)pAVar2 = 0.0;
    *(float *)(pAVar2 + 4) = 0.0;
    *(float *)(pAVar2 + 8) = 0.0;
    pAVar2 = pAVar2 + 0xc;
  } while (pAVar2 != this + 0x48);
  do {
    *(float *)pAVar1 = 0.0;
    *(float *)(pAVar1 + 4) = 0.0;
    *(float *)(pAVar1 + 8) = 0.0;
    pAVar1 = pAVar1 + 0xc;
  } while (pAVar1 != this + 0x78);
  *(float *)this = 0.0;
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 1.0;
  *(undefined4 *)(this + 0x78) = 0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  *(float *)(this + 0x28) = 0.0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x18) = 0.0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x10) = 0.0;
  *(float *)(this + 0x14) = 0.0;
  return;
}


