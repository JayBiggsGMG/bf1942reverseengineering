/*
 * Program: Battlefield 1942
 * Function: dice::bf::MapEvent::deSerialize
 * Entry: 00414f88
 * Naming: semantic
 */


/* dice::bf::MapEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::MapEvent::deSerialize(MapEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  MapEvent MVar2;
  
  MVar2 = (MapEvent)ref2::io::BitStream::readBool(param_1);
  this[0xc] = MVar2;
  MVar2 = (MapEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xd] = MVar2;
  MVar2 = (MapEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xe] = MVar2;
  MVar2 = (MapEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xf] = MVar2;
  ref2::io::BitStream::readBits
            (param_1,(longlong)(int)this + 0x10,(ulonglong)(byte)this[0xd] << 3,1);
  this[(byte)this[0xd] + 0x10] = (MapEvent)0x0;
  ref2::io::BitStream::readBits
            (param_1,(longlong)(int)this + 0x50,(ulonglong)(byte)this[0xe] << 3,1);
  this[(byte)this[0xe] + 0x50] = (MapEvent)0x0;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


