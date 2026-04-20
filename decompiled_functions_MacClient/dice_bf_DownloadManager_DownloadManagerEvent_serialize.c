/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::_DownloadManagerEvent::serialize
 * Entry: 003db58c
 * Naming: semantic
 */


/* dice::bf::DownloadManager::_DownloadManagerEvent::serialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::DownloadManager::_DownloadManagerEvent::serialize
          (_DownloadManagerEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  
  if (*(int *)(this + 0xc) == 0) {
    ref2::io::BitStream::writeBool(param_1,1);
    ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0x10),0,4);
    ref2::io::BitStream::writeUnsigned((uint)param_1,*(int *)(this + 0x14));
  }
  else {
    ref2::io::BitStream::writeBool(param_1,0);
  }
  ref2::io::BitStream::writeUnsigned((uint)param_1,(uint)(byte)this[0x98]);
  ref2::io::BitStream::writeBits
            (param_1,(longlong)(int)this + 0x18,(ulonglong)(byte)this[0x98] << 3,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


