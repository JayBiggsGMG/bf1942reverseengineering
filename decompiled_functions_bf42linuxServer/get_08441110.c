// Original: get
// Cleaned: get
// Address: 0x08441110


/* dice::ref2::io::PacketSaveBuffer::get(int) */

int __thiscall dice::ref2::io::PacketSaveBuffer::get(PacketSaveBuffer *this,int param_1)

{
  int iVar1;
  
  if (*(int *)(*(int *)(this + 4) + param_1 * 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 * 0x18 + *(int *)(this + 4);
  }
  return iVar1;
}

