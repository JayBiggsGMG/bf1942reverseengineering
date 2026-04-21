// Original: clear
// Cleaned: clear
// Address: 0x08441010


/* dice::ref2::io::PacketSaveBuffer::clear() */

void __thiscall dice::ref2::io::PacketSaveBuffer::clear(PacketSaveBuffer *this)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)this = 0;
  if (*(int *)(this + 0xc) != 0) {
    iVar2 = 0;
    do {
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(this + 4) + iVar2) = 0;
      *(undefined4 *)(*(int *)(this + 4) + 8 + iVar2) = 0;
      iVar2 = iVar2 + 0x18;
    } while (uVar1 < *(uint *)(this + 0xc));
  }
  return;
}

