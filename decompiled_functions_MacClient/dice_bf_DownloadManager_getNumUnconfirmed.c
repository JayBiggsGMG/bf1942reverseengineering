/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::getNumUnconfirmed
 * Entry: 0088a610
 * Naming: semantic
 */


/* dice::bf::DownloadManager::getNumUnconfirmed() */

longlong __thiscall dice::bf::DownloadManager::getNumUnconfirmed(DownloadManager *this)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar1 = *(uint *)(this + 0x9c);
  uVar2 = (ulonglong)(*(uint *)(this + 0x94) >> 0x1f);
  uVar3 = ((ulonglong)*(uint *)(this + 0x94) & 0x1f) * 0x8000000 - uVar2;
  lVar4 = ((uVar3 & 0x7ffffff) << 5 | (uVar3 << 0x20) >> 0x3b) + uVar2;
  if ((int)lVar4 < (int)uVar1) {
    return (lVar4 + 0x20) - (ulonglong)uVar1;
  }
  return lVar4 - (ulonglong)uVar1;
}


