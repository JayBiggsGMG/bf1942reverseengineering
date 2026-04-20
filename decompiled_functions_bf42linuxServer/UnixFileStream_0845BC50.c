// Original: UnixFileStream
// Cleaned: UnixFileStream
// Address: 0x0845BC50


/* dice::ref2::io::UnixFileStream::UnixFileStream(dice::ref2::io::UnixFileSystem&) */

void __thiscall
dice::ref2::io::UnixFileStream::UnixFileStream(UnixFileStream *this,UnixFileSystem *param_1)

{
  *(undefined ***)this = &PTR_addRef_086fb7e8;
  *(UnixFileSystem **)(this + 0xc) = param_1;
  *(undefined ***)(this + 4) = &PTR_addRef_086fb83c;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x14) = &DAT_0871273c;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 1;
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}

