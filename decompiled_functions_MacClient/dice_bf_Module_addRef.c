/*
 * Program: Battlefield 1942
 * Function: dice::bf::Module::addRef
 * Entry: 008c4460
 * Naming: semantic
 */


/* dice::bf::Module::addRef() */

void __thiscall dice::bf::Module::addRef(Module *this)

{
  ref2::AutoInit<int,1>::operator++((AutoInit<int,1> *)(this + 4));
  return;
}


