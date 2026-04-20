/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::RenderSetup
 * Entry: 005c0f60
 * Naming: semantic
 */


/* dice::bf::RenderSetup::RenderSetup() */

void __thiscall dice::bf::RenderSetup::RenderSetup(RenderSetup *this)

{
  *this = (RenderSetup)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0x28] = (RenderSetup)0x0;
  std::
  __list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>::
  __list_deleter((__list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
                  *)(this + 0x2c));
  this[0x38] = (RenderSetup)0x1;
  *(undefined4 *)(this + 0x3c) = 1;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 1.0;
  *(float *)(this + 100) = 1.0;
  *(float *)(this + 0x68) = 1.0;
  *(float *)(this + 0x6c) = 1.0;
  *(float *)(this + 0x70) = 1.0;
  *(float *)(this + 0x74) = 1.0;
  *(float *)(this + 0x78) = 0.0;
  *(float *)(this + 0x7c) = 0.0;
  *(float *)(this + 0x80) = 0.0;
  *(float *)(this + 0x84) = 1000.0;
  *(float *)(this + 0x88) = 0.0;
  *(float *)(this + 0x98) = 0.0;
  *(float *)(this + 0x9c) = 0.0;
  *(float *)(this + 0x94) = 0.0;
  *(float *)(this + 0x90) = 0.0;
  *(float *)(this + 0x8c) = 0.0;
  *(float *)(this + 0xa0) = 500.0;
  this[0xa4] = (RenderSetup)0xff;
  this[0xa5] = (RenderSetup)0xff;
  this[0xa6] = (RenderSetup)0xff;
  this[0xa7] = (RenderSetup)0xff;
  this[0xa8] = (RenderSetup)0xff;
  this[0xa9] = (RenderSetup)0xff;
  this[0xaa] = (RenderSetup)0xff;
  this[0xab] = (RenderSetup)0xff;
  *(float *)(this + 0xb0) = 75.0;
  *(float *)(this + 0xb4) = 500.0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  this[0xd0] = (RenderSetup)0x0;
  *(undefined4 *)(this + 0xd4) = 0;
  this[0xd8] = (RenderSetup)0x1;
  this[0xd9] = (RenderSetup)0x1;
  this[0xda] = (RenderSetup)0x1;
  this[0xdb] = (RenderSetup)0x1;
  this[0xdc] = (RenderSetup)0x1;
  this[0xdd] = (RenderSetup)0x1;
  this[0xde] = (RenderSetup)0x1;
  this[0xdf] = (RenderSetup)0x1;
  this[0xe0] = (RenderSetup)0x1;
  this[0xe1] = (RenderSetup)0x0;
  this[0xe2] = (RenderSetup)0x1;
  this[0xe3] = (RenderSetup)0x0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 10;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x10f] = (RenderSetup)0x1;
  *(undefined4 *)(this + 0x110) = 0x96;
  *(undefined4 *)(this + 0x114) = 0;
  this[0x120] = (RenderSetup)0x0;
  this[0x121] = (RenderSetup)0x0;
  this[0x122] = (RenderSetup)0x0;
  if (_useNullDeviceRenderer != '\0') {
    this[0x38] = (RenderSetup)0x0;
  }
  return;
}


