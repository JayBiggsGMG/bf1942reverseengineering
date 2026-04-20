/*
 * Program: Battlefield 1942
 * Function: std::stringbuf::stringbuf
 * Entry: 0080259c
 * Naming: semantic
 */


/* std::stringbuf::stringbuf(std::string const&, std::ios_base::openmode) */

void __thiscall std::stringbuf::stringbuf(stringbuf *this,string *param_1,stringbuf param_3)

{
  uint uVar1;
  stringbuf *psVar2;
  
  *(undefined ***)this = &PTR__streambuf_00966b08;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  *(undefined ***)this = &PTR__stringbuf_00966ac8;
  this[0x24] = param_3;
  *(undefined4 *)(this + 0x28) = 0;
  string::string((string *)(this + 0x2c),param_1);
  if ((ulonglong)(LZCOUNT((uint)((byte)this[0x2c] >> 7)) << 0x20) >> 0x25 == 0) {
    uVar1 = *(uint *)(this + 0x30);
    psVar2 = *(stringbuf **)(this + 0x34);
  }
  else {
    uVar1 = (byte)this[0x2c] & 0x7f;
    psVar2 = this + 0x2d;
  }
  if (((byte)this[0x24] & 0x10) != 0) {
    *(stringbuf **)(this + 0x14) = psVar2;
    *(stringbuf **)(this + 0x10) = psVar2;
    *(stringbuf **)(this + 0x18) = psVar2 + uVar1;
    *(stringbuf **)(this + 0x28) = psVar2 + uVar1;
    if (((byte)this[0x24] & 3) != 0) {
      *(uint *)(this + 0x14) = *(int *)(this + 0x14) + uVar1;
    }
  }
  if (((byte)this[0x24] & 8) != 0) {
    *(stringbuf **)(this + 4) = psVar2;
    *(stringbuf **)(this + 8) = psVar2;
    *(stringbuf **)(this + 0xc) = psVar2 + uVar1;
  }
  return;
}


