/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::setSize
 * Entry: 0028b730
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::setSize(unsigned int) */

void __thiscall dice::ref2::io::MemStream::setSize(MemStream *this,uint param_1)

{
  if (*(uint *)(this + 0x14) < param_1) {
    setMaxSize(this,param_1);
  }
  *(uint *)(this + 0x10) = param_1;
  if (param_1 < *(uint *)(this + 0x18)) {
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x10);
  }
  return;
}


