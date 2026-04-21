/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplBFModule::addRef
 * Entry: 00821ba8
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplBFModule::addRef() */

void __thiscall dice::ref2::world::ObjTemplBFModule::addRef(ObjTemplBFModule *this)

{
  AutoInit<int,1>::operator++((AutoInit<int,1> *)(this + 4));
  return;
}


