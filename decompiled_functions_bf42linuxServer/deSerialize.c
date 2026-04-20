// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x0811DDE0


/* dice::bf::DownloadManager::_DownloadManagerEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::DownloadManager::_DownloadManagerEvent::deSerialize
          (_DownloadManagerEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  char cVar2;
  _DownloadManagerEvent _Var3;
  undefined4 uVar4;
  
  cVar2 = ref2::io::BitStream::readBool(param_1);
  if (cVar2 == '\0') {
    *(undefined4 *)(this + 0xc) = 1;
  }
  else {
    *(undefined4 *)(this + 0xc) = 0;
    uVar4 = ref2::io::BitStream::readUnsigned(param_1,0,4);
    *(undefined4 *)(this + 0x10) = uVar4;
    uVar4 = ref2::io::BitStream::readUnsigned(param_1,0x20);
    *(undefined4 *)(this + 0x14) = uVar4;
  }
  _Var3 = (_DownloadManagerEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x98] = _Var3;
  ref2::io::BitStream::readBits(param_1,this + 0x18,(uint)(byte)_Var3 << 3);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

