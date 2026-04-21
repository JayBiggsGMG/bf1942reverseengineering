// Original: remove
// Cleaned: remove
// Address: 0x08441140


/* dice::ref2::io::PacketSaveBuffer::remove(unsigned int) */

int __thiscall dice::ref2::io::PacketSaveBuffer::remove(PacketSaveBuffer *this,char *__filename)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (0 < *(int *)this) {
    uVar3 = 0;
    if (*(uint *)(this + 0xc) != 0) {
      iVar2 = 0;
      piVar1 = (int *)(*(int *)(this + 4) + 8);
      do {
        if ((char *)*piVar1 == __filename) {
          *(undefined4 *)(*(int *)(this + 4) + 8 + iVar2) = 0;
          *(undefined4 *)(*(int *)(this + 4) + iVar2) = 0;
          *(int *)this = *(int *)this + -1;
          return 1;
        }
        uVar3 = uVar3 + 1;
        piVar1 = piVar1 + 6;
        iVar2 = iVar2 + 0x18;
      } while (uVar3 < *(uint *)(this + 0xc));
    }
  }
  return 0;
}

