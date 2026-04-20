/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FlagBaseTemplate::FlagBaseTemplate
 * Entry: 000f0c08
 * Naming: semantic
 */


/* dice::ref2::world::FlagBaseTemplate::FlagBaseTemplate() */

void __thiscall dice::ref2::world::FlagBaseTemplate::FlagBaseTemplate(FlagBaseTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_009680c4;
  *(undefined ***)(this + 4) = &PTR_addRef_00968124;
  *(float *)(this + 0x178) = 0.0;
  *(float *)(this + 0x17c) = 0.0;
  *(float *)(this + 0x180) = 0.0;
  *(float *)(this + 0x184) = 0.0;
  *(float *)(this + 0x188) = 0.0;
  *(float *)(this + 0x18c) = 0.0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  return;
}


