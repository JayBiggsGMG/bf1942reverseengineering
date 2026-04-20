/*
 * Program: Battlefield 1942
 * Function: dice::bf::DownloadManager::writeEvent
 * Entry: 003dc600
 * Naming: semantic
 */


/* dice::bf::DownloadManager::writeEvent(dice::ref2::io::BitStream*,
   dice::bf::DownloadManager::_DownloadManagerEvent&) */

bool __thiscall
dice::bf::DownloadManager::writeEvent
          (DownloadManager *this,BitStream *param_1,_DownloadManagerEvent *param_2)

{
  char cVar1;
  
  ref2::io::BitStream::beginWrite(param_1);
  cVar1 = _DownloadManagerEvent::serialize(param_2,param_1);
  if (cVar1 != '\0') {
    ref2::io::BitStream::endWrite(param_1);
  }
  else {
    ref2::io::BitStream::cancelWrite(param_1);
  }
  return cVar1 != '\0';
}


