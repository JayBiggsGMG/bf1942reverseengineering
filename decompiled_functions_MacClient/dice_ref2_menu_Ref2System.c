/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::Ref2System
 * Entry: 0033df64
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::Ref2System(float, float) */

void __thiscall
dice::ref2::menu::Ref2System::Ref2System(Ref2System *this,float param_1,float param_2)

{
  Ref2System *pRVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)param_2;
  dVar2 = (double)param_1;
  meme::System::System((System *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Ref2System_00921e78;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  pRVar1 = this + 0x6c;
  *(Ref2System **)(this + 0x60) = this + 0x5c;
  *(undefined4 *)(this + 100) = 0;
  *(undefined ***)(this + 0x68) = &PTR__InfoOStream_00921d18;
  do {
    *(float *)(pRVar1 + 0xc0) = 0.0;
    *(float *)(pRVar1 + 0xbc) = 0.0;
    *(float *)(pRVar1 + 200) = 0.0;
    *(float *)(pRVar1 + 0xc4) = 0.0;
    *(float *)pRVar1 = 0.0;
    *(float *)(pRVar1 + 4) = 0.0;
    *(float *)(pRVar1 + 8) = 0.0;
    *(float *)(pRVar1 + 0xc) = 0.0;
    *(float *)(pRVar1 + 0x10) = 0.0;
    *(float *)(pRVar1 + 0x14) = 0.0;
    *(float *)(pRVar1 + 0x18) = 0.0;
    *(float *)(pRVar1 + 0x1c) = 0.0;
    *(float *)(pRVar1 + 0x20) = 0.0;
    *(float *)(pRVar1 + 0x24) = 0.0;
    *(float *)(pRVar1 + 0x28) = 0.0;
    *(float *)(pRVar1 + 0x2c) = 0.0;
    *(float *)(pRVar1 + 0x30) = 0.0;
    *(float *)(pRVar1 + 0x34) = 0.0;
    *(float *)(pRVar1 + 0x38) = 0.0;
    *(float *)(pRVar1 + 0x3c) = 0.0;
    *(float *)(pRVar1 + 0x40) = 0.0;
    *(float *)(pRVar1 + 0x44) = 0.0;
    *(float *)(pRVar1 + 0x48) = 0.0;
    *(float *)(pRVar1 + 0x4c) = 0.0;
    *(float *)(pRVar1 + 0x50) = 0.0;
    *(float *)(pRVar1 + 0x54) = 0.0;
    *(float *)(pRVar1 + 0x58) = 0.0;
    *(float *)(pRVar1 + 0x5c) = 0.0;
    *(float *)(pRVar1 + 0x60) = 0.0;
    *(float *)(pRVar1 + 100) = 0.0;
    *(float *)(pRVar1 + 0x68) = 0.0;
    *(float *)(pRVar1 + 0x6c) = 0.0;
    *(float *)(pRVar1 + 0x70) = 0.0;
    *(float *)(pRVar1 + 0x74) = 0.0;
    *(float *)(pRVar1 + 0x78) = 0.0;
    *(float *)(pRVar1 + 0x7c) = 0.0;
    *(float *)(pRVar1 + 0x80) = 0.0;
    *(float *)(pRVar1 + 0x84) = 0.0;
    *(float *)(pRVar1 + 0x88) = 0.0;
    *(float *)(pRVar1 + 0x8c) = 0.0;
    *(float *)(pRVar1 + 0x90) = 0.0;
    *(float *)(pRVar1 + 0x94) = 0.0;
    *(float *)(pRVar1 + 0x98) = 0.0;
    *(float *)(pRVar1 + 0x9c) = 0.0;
    *(float *)(pRVar1 + 0xa0) = 0.0;
    *(float *)(pRVar1 + 0xa4) = 0.0;
    *(float *)(pRVar1 + 0xa8) = 0.0;
    *(float *)(pRVar1 + 0xac) = 0.0;
    *(float *)(pRVar1 + 0xb0) = 0.0;
    *(float *)(pRVar1 + 0xb4) = 0.0;
    *(float *)(pRVar1 + 0xb8) = 0.0;
    pRVar1 = pRVar1 + 0xcc;
  } while (pRVar1 != this + 0x39c);
  *(float *)(this + 0x48c) = (float)dVar2;
  *(float *)(this + 0x490) = (float)dVar3;
  *(undefined4 *)(this + 0x494) = 0;
  *(undefined4 *)(this + 0x498) = 0;
  this[0x49c] = (Ref2System)0x0;
  *(undefined4 *)(this + 0x4a0) = 0;
  return;
}


