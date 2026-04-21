// Original: MergeDirectory
// Cleaned: MergeDirectory
// Address: 0x08427760


/* dice::ref2::io::FileManager::MergeDirectory::MergeDirectory() */

void __thiscall dice::ref2::io::FileManager::MergeDirectory::MergeDirectory(MergeDirectory *this)

{
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)this = &DAT_0871273c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}

