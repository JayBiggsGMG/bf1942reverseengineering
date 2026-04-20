// Original: setAlignment
// Cleaned: setAlignment
// Address: 0x0842A890


/* dice::ref2::io::FlatArchive::setAlignment(unsigned int) */

void __thiscall dice::ref2::io::FlatArchive::setAlignment(FlatArchive *this,uint param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = 0;
  while ((param_1 >> ((byte)uVar2 & 0x1f) == 0 ||
         (bVar1 = (byte)uVar2 + 1, param_1 >> (bVar1 & 0x1f) != 0))) {
    uVar2 = uVar2 + 1;
    if (0x1f < uVar2) {
LAB_0842a8ae:
      *(uint *)(this + 0x34) = param_1;
      return;
    }
  }
  param_1 = 1 << (bVar1 & 0x1f);
  goto LAB_0842a8ae;
}

