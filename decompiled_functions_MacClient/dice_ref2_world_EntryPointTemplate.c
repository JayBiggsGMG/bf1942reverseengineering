/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EntryPointTemplate::EntryPointTemplate
 * Entry: 00168568
 * Naming: semantic
 */


/* dice::ref2::world::EntryPointTemplate::EntryPointTemplate() */

void __thiscall dice::ref2::world::EntryPointTemplate::EntryPointTemplate(EntryPointTemplate *this)

{
  SimpleObjectTemplate::SimpleObjectTemplate((SimpleObjectTemplate *)this);
  *(undefined ***)this = &PTR_addRef_00909678;
  *(undefined ***)(this + 4) = &PTR_addRef_009096d8;
  *(float *)(this + 0x178) = 3.0;
  return;
}


