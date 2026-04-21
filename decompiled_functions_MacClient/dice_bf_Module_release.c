/*
 * Program: Battlefield 1942
 * Function: dice::bf::Module::release
 * Entry: 008c4484
 * Naming: semantic
 */


/* dice::bf::Module::release() */

undefined8 __thiscall dice::bf::Module::release(Module *this)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = ref2::AutoInit<int,1>::operator--((AutoInit<int,1> *)(this + 4));
  iVar2 = ref2::AutoInit::operator_cast_to_int((AutoInit *)(this + 4));
  if (iVar2 == 0) {
    operator_delete(this);
  }
  return uVar1;
}


