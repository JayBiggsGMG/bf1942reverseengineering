/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Score::Score
 * Entry: 0044c648
 * Naming: semantic
 */


/* dice::bf::menu::Score::Score() */

void __thiscall dice::bf::menu::Score::Score(Score *this)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR__IMenuObject_0092b6d0;
  *(undefined ***)this = &PTR__Score_0092aec0;
  *(undefined4 *)(this + 4) = 0;
  this[10] = (Score)0x1;
  this[0xb] = (Score)0x1;
  this[0xc] = (Score)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(float *)(this + 0x14) = 0.0;
  *(undefined4 *)(this + 0x18) = 0;
  *(float *)(this + 0x1c) = 0.0;
  *(undefined4 *)(this + 0x20) = 0;
  *(float *)(this + 0x24) = 0.0;
  this[0x28] = (Score)0x0;
  this[0x2b] = (Score)0x0;
  this[0x2c] = (Score)0x0;
  this[0x2d] = (Score)0x0;
  this[0x2e] = (Score)0x0;
  this[0x2f] = (Score)0x0;
  this[0x30] = (Score)0x0;
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0x60) = 0;
  }
  return;
}


