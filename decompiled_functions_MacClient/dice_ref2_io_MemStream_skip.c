/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MemStream::skip
 * Entry: 0028b630
 * Naming: semantic
 */


/* dice::ref2::io::MemStream::skip(unsigned int) */

undefined8 __thiscall dice::ref2::io::MemStream::skip(MemStream *this,uint param_1)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = (**(code **)(*(int *)this + 0x18))();
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(this + 0x18);
    *(uint *)(this + 0x18) = iVar2 + param_1;
    if (*(uint *)(this + 0x10) < iVar2 + param_1) {
      *(uint *)(this + 0x18) = *(uint *)(this + 0x10);
    }
    uVar1 = 1;
  }
  return uVar1;
}


