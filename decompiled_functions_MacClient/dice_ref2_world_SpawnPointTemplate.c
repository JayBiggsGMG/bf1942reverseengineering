/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointTemplate::SpawnPointTemplate
 * Entry: 0019ce1c
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointTemplate::SpawnPointTemplate() */

void __thiscall dice::ref2::world::SpawnPointTemplate::SpawnPointTemplate(SpawnPointTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_0090d09c;
  *(undefined ***)(this + 4) = &PTR_addRef_0090d0fc;
  *(undefined4 *)(this + 0x178) = 1;
  *(float *)(this + 0x17c) = 0.0;
  *(float *)(this + 0x180) = 0.0;
  *(float *)(this + 0x184) = 0.0;
  *(float *)(this + 0x188) = 0.0;
  *(float *)(this + 0x18c) = 0.0;
  *(float *)(this + 400) = 0.0;
  *(float *)(this + 0x194) = 0.0;
  *(undefined4 *)(this + 0x198) = 0;
  return;
}


