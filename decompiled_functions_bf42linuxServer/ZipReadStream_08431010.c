// Original: ZipReadStream
// Cleaned: ZipReadStream
// Address: 0x08431010


/* dice::ref2::io::ZipReadStream::ZipReadStream(dice::ref2::io::ZipReadStream const&) */

void __thiscall
dice::ref2::io::ZipReadStream::ZipReadStream(ZipReadStream *this,ZipReadStream *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(this + 4) = 1;
  puVar1 = *(undefined4 **)(param_1 + 8);
  *(undefined ***)this = &PTR_addRef_086f9aa8;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 **)(this + 8) = puVar1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = uVar2;
  (**(code **)*puVar1)(puVar1);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  init(this,(EVP_PKEY_CTX *)param_1);
  return;
}

