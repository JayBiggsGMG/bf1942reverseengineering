/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Module::addRef
 * Entry: 008eaa9c
 * Naming: semantic
 */


/* dice::bf::ai::Module::addRef() */

void __thiscall dice::bf::ai::Module::addRef(Module *this)

{
  ref2::AutoInit<int,1>::operator++((AutoInit<int,1> *)(this + 4));
  return;
}


