// Original: ZipReadStream
// Cleaned: ZipReadStream
// Address: 0x08430F10


/* dice::ref2::io::ZipReadStream::ZipReadStream(dice::ref2::io::ZipArchive&,
   dice::ref2::io::ZipArchive::Entry&) */

void __thiscall
dice::ref2::io::ZipReadStream::ZipReadStream(ZipReadStream *this,ZipArchive *param_1,Entry *param_2)

{
  *(undefined ***)this = &PTR_addRef_086f9aa8;
  *(ZipArchive **)(this + 8) = param_1;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(Entry **)(this + 0xc) = param_2;
  (*(code *)**(undefined4 **)param_1)(param_1);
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

