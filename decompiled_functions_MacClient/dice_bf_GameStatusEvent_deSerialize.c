/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameStatusEvent::deSerialize
 * Entry: 004138d8
 * Naming: semantic
 */


/* dice::bf::GameStatusEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::GameStatusEvent::deSerialize(GameStatusEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  GameStatusEvent GVar2;
  
  GVar2 = (GameStatusEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = GVar2;
  if (GVar2 == (GameStatusEvent)0x5) {
    ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0xd,0x28,1);
    this[0x11] = (GameStatusEvent)0x0;
    GVar2 = (GameStatusEvent)ref2::io::BitStream::readUnsigned(param_1,8);
    this[0x12] = GVar2;
    ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x13,(ulonglong)(byte)GVar2 << 3,1);
    this[(byte)this[0x12] + 0x13] = (GameStatusEvent)0x0;
  }
  else {
    this[0x12] = (GameStatusEvent)0x0;
    this[0x13] = (GameStatusEvent)0x0;
  }
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


