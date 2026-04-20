/*
 * Program: Battlefield 1942
 * Function: dice::bf::Envelope::Envelope
 * Entry: 003d1324
 * Naming: semantic
 */


/* dice::bf::Envelope::Envelope(dice::bf::ControlSources*, unsigned int) */

void __thiscall dice::bf::Envelope::Envelope(Envelope *this,ControlSources *param_1,uint param_2)

{
  ulonglong uVar1;
  uint local_20;
  uint local_1c;
  
  *(undefined ***)this = &PTR__Envelope_0092919c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(ControlSources **)(this + 0x24) = param_1;
  local_20 = (uint)local_20._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 8);
  if (uVar1 < param_2) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 4,(longlong)(int)param_2 - uVar1,local_20);
  }
  else if (param_2 < uVar1) {
    *(uint *)(this + 8) = param_2;
  }
  local_1c = (uint)local_1c._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 0x14);
  if (uVar1 < param_2) {
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              ((longlong)(int)this + 0x10,(longlong)(int)param_2 - uVar1,local_1c);
  }
  else if (param_2 < uVar1) {
    *(uint *)(this + 0x14) = param_2;
  }
  this[0x28] = (Envelope)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


