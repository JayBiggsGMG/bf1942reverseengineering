/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::_DownloadManagerEvent::deSerialize
 * Entry: 003db4c4
 * Naming: semantic
 */


/* dice::bf::DownloadManager::_DownloadManagerEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::DownloadManager::_DownloadManagerEvent::deSerialize
          (_DownloadManagerEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  char cVar3;
  undefined4 uVar2;
  _DownloadManagerEvent _Var4;
  
  cVar3 = ref2::io::BitStream::readBool(param_1);
  if (cVar3 == '\0') {
    *(undefined4 *)(this + 0xc) = 1;
  }
  else {
    *(undefined4 *)(this + 0xc) = 0;
    uVar2 = ref2::io::BitStream::readUnsigned(param_1,0,4);
    *(undefined4 *)(this + 0x10) = uVar2;
    uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
    *(undefined4 *)(this + 0x14) = uVar2;
  }
  _Var4 = (_DownloadManagerEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x98] = _Var4;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x18,(ulonglong)(byte)_Var4 << 3,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


