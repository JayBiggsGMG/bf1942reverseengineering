/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawnerTemplate::ObjectSpawnerTemplate
 * Entry: 00152660
 * Naming: semantic
 */


/* dice::ref2::world::ObjectSpawnerTemplate::ObjectSpawnerTemplate() */

void __thiscall
dice::ref2::world::ObjectSpawnerTemplate::ObjectSpawnerTemplate(ObjectSpawnerTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_00908204;
  *(undefined ***)(this + 4) = &PTR_addRef_00908264;
  *(undefined4 *)(this + 0x178) = 1;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(ObjectSpawnerTemplate **)(this + 400) = this + 0x18c;
  *(float *)(this + 0x194) = 30.0;
  *(float *)(this + 0x198) = 60.0;
  *(float *)(this + 0x19c) = 30.0;
  *(float *)(this + 0x1a0) = 100.0;
  *(undefined4 *)(this + 0x1a4) = 0;
  this[0x1a8] = (ObjectSpawnerTemplate)0x0;
  this[0x1a9] = (ObjectSpawnerTemplate)0x1;
  *(undefined4 *)(this + 0x1ac) = 0xffffffff;
  *(undefined4 *)(this + 0x1b0) = 1;
  *(float *)(this + 0x1b4) = 5.0;
  *(float *)(this + 0x1b8) = 0.0;
  *(float *)(this + 0x1bc) = 0.0;
  *(float *)(this + 0x1c0) = 0.0;
  *(float *)(this + 0x1c4) = 0.0;
  *(float *)(this + 0x1c8) = 1.0;
  this[0x1cc] = (ObjectSpawnerTemplate)0x0;
  this[0x1cd] = (ObjectSpawnerTemplate)0x0;
  return;
}


