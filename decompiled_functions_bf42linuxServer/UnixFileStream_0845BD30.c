// Original: UnixFileStream
// Cleaned: UnixFileStream
// Address: 0x0845BD30


/* dice::ref2::io::UnixFileStream::UnixFileStream(dice::ref2::io::UnixFileStream const&) */

void __thiscall
dice::ref2::io::UnixFileStream::UnixFileStream(UnixFileStream *this,UnixFileStream *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *(undefined ***)(this + 4) = &PTR_addRef_086fb83c;
  *(undefined4 *)(this + 8) = 1;
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  *(undefined ***)this = &PTR_addRef_086fb7e8;
  *(undefined4 **)(this + 0xc) = puVar1;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x14) = &DAT_0871273c;
  *(undefined4 *)(this + 0x18) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = 1;
  open(this,(char *)(param_1 + 0x14),2,*(undefined4 *)(param_1 + 0x1c),uVar2);
  (**(code **)*puVar1)(puVar1);
  return;
}

