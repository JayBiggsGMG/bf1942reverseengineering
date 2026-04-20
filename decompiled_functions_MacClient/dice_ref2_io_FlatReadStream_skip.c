/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatReadStream::skip
 * Entry: 0028a62c
 * Naming: semantic
 */


/* dice::ref2::io::FlatReadStream::skip(unsigned int) */

undefined8 __thiscall dice::ref2::io::FlatReadStream::skip(FlatReadStream *this,uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x1c);
  *(uint *)(this + 0x1c) = iVar1 + param_1;
  if (**(uint **)(this + 0xc) < iVar1 + param_1) {
    *(uint *)(this + 0x1c) = **(uint **)(this + 0xc);
    return 0;
  }
  return 1;
}


