/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointTemplate::BFSpawnPointTemplate
 * Entry: 003c85b4
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointTemplate::BFSpawnPointTemplate() */

void __thiscall dice::bf::BFSpawnPointTemplate::BFSpawnPointTemplate(BFSpawnPointTemplate *this)

{
  ref2::world::SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_00928f88;
  *(undefined ***)(this + 4) = &PTR_addRef_00928fe8;
  *(undefined4 *)(this + 0x178) = 1;
  *(float *)(this + 0x17c) = 0.0;
  *(float *)(this + 0x180) = 0.0;
  *(float *)(this + 0x184) = 0.0;
  *(float *)(this + 0x188) = 0.0;
  *(float *)(this + 0x18c) = 0.0;
  *(float *)(this + 400) = 0.0;
  *(float *)(this + 0x194) = 0.0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0xffffffff;
  this[0x1a0] = (BFSpawnPointTemplate)0x1;
  this[0x1a1] = (BFSpawnPointTemplate)0x0;
  this[0x1a2] = (BFSpawnPointTemplate)0x0;
  this[0x1a3] = (BFSpawnPointTemplate)0x0;
  *(float *)(this + 0x1a4) = -1.0;
  return;
}


