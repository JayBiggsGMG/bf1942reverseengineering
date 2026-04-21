// Original: serialize
// Cleaned: serialize
// Address: 0x0811DE80


/* dice::bf::DownloadManager::_DownloadManagerEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::DownloadManager::_DownloadManagerEvent::serialize
          (_DownloadManagerEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    ref2::io::BitStream::writeBool(param_1,true);
    ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x10),0,4);
    ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x14),0x20);
  }
  else {
    ref2::io::BitStream::writeBool(param_1,false);
  }
  ref2::io::BitStream::writeUnsigned(param_1,(uint)(byte)this[0x98],8);
  ref2::io::BitStream::writeBits(param_1,this + 0x18,(uint)(byte)this[0x98] << 3);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

