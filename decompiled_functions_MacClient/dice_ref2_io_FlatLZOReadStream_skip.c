/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::skip
 * Entry: 0028afd0
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::skip(unsigned int) */

undefined8 __thiscall dice::ref2::io::FlatLZOReadStream::skip(FlatLZOReadStream *this,uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x50);
  *(uint *)(this + 0x50) = iVar1 + param_1;
  if (*(uint *)(*(int *)(this + 0x40) + 4) < iVar1 + param_1) {
    *(uint *)(this + 0x50) = *(uint *)(*(int *)(this + 0x40) + 4);
    return 0;
  }
  return 1;
}


