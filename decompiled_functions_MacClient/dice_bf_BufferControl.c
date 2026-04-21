/*
 * Program: Battlefield 1942
 * Function: dice::bf::BufferControl::BufferControl
 * Entry: 003c9024
 * Naming: semantic
 */


/* dice::bf::BufferControl::BufferControl() */

void __thiscall dice::bf::BufferControl::BufferControl(BufferControl *this)

{
  ulonglong uVar1;
  uint local_10;
  
  *(undefined ***)this = &PTR__BufferControl_00929028;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(float *)(this + 4) = 1.0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (BufferControl)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(float *)(this + 0x14) = 0.0;
  *(undefined4 *)(this + 0x18) = 0;
  *(float *)(this + 0x1c) = 0.0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x24) = 0.0;
  this[0x28] = (BufferControl)0x0;
  *(float *)(this + 0x2c) = 0.0;
  *(float *)(this + 0x30) = 0.0;
  *(float *)(this + 0x34) = 0.0;
  this[0x38] = (BufferControl)0x1;
  *(undefined4 *)(this + 0x3c) = 0;
  local_10 = (uint)local_10._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 0x44);
  if (uVar1 < 0xc) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 0x40,0xc - uVar1,local_10);
  }
  else if (0xc < uVar1) {
    *(undefined4 *)(this + 0x44) = 0xc;
  }
  return;
}


