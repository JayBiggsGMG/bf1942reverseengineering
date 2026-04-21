/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ProtocolModule::addRef
 * Entry: 00847bc8
 * Naming: semantic
 */


/* dice::ref2::io::ProtocolModule::addRef() */

longlong __thiscall dice::ref2::io::ProtocolModule::addRef(ProtocolModule *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


