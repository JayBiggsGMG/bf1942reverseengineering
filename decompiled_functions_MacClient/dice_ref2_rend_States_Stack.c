/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::Stack::Stack
 * Entry: 00264340
 * Naming: semantic
 */


/* dice::ref2::rend::States::Stack::Stack() */

void * __thiscall dice::ref2::rend::States::Stack::Stack(Stack *this)

{
  Stack *pSVar1;
  void *pvVar2;
  
  this[0x360] = (Stack)0xff;
  this[0x361] = (Stack)0xff;
  this[0x362] = (Stack)0xff;
  pSVar1 = this + 0x3dc;
  this[0x363] = (Stack)0xff;
  this[0x388] = (Stack)0xff;
  this[0x389] = (Stack)0xff;
  this[0x38a] = (Stack)0xff;
  this[0x38b] = (Stack)0xff;
  do {
    *(undefined4 *)pSVar1 = 0;
    *(float *)(pSVar1 + 4) = 0.0;
    *(float *)(pSVar1 + 8) = 0.0;
    *(float *)(pSVar1 + 0xc) = 0.0;
    *(float *)(pSVar1 + 0x10) = 0.0;
    *(float *)(pSVar1 + 0x14) = 0.0;
    *(float *)(pSVar1 + 0x18) = 0.0;
    *(float *)(pSVar1 + 0x1c) = 1.0;
    *(float *)(pSVar1 + 0x20) = 1.0;
    *(float *)(pSVar1 + 0x24) = 1.0;
    *(float *)(pSVar1 + 0x28) = 1.0;
    *(float *)(pSVar1 + 0x2c) = 1.0;
    *(float *)(pSVar1 + 0x30) = 1.0;
    *(float *)(pSVar1 + 0x34) = 0.0;
    *(float *)(pSVar1 + 0x38) = 0.0;
    *(float *)(pSVar1 + 0x3c) = 0.0;
    *(float *)(pSVar1 + 0x40) = 1000.0;
    *(float *)(pSVar1 + 0x44) = 0.0;
    *(float *)(pSVar1 + 0x54) = 0.0;
    *(float *)(pSVar1 + 0x58) = 0.0;
    *(float *)(pSVar1 + 0x50) = 0.0;
    *(float *)(pSVar1 + 0x4c) = 0.0;
    *(float *)(pSVar1 + 0x48) = 0.0;
    pSVar1 = pSVar1 + 0x5c;
  } while (pSVar1 != this + 0x6bc);
  this[0x6e0] = (Stack)0xff;
  this[0x6e1] = (Stack)0xff;
  this[0x6e2] = (Stack)0xff;
  this[0x6e3] = (Stack)0xff;
  this[0x700] = (Stack)0xff;
  this[0x701] = (Stack)0xff;
  this[0x702] = (Stack)0xff;
  this[0x703] = (Stack)0xff;
  pvVar2 = _memset(this,0,0x80);
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x914) = 0;
  *(undefined4 *)(this + 0x918) = 0;
  *(undefined4 *)(this + 0x704) = 0;
  *(undefined4 *)(this + 0x714) = 0;
  *(undefined4 *)(this + 0x708) = 0;
  *(undefined4 *)(this + 0x718) = 0;
  *(undefined4 *)(this + 0x70c) = 0;
  *(undefined4 *)(this + 0x71c) = 0;
  *(undefined4 *)(this + 0x710) = 0;
  *(undefined4 *)(this + 0x720) = 0;
  return pvVar2;
}


