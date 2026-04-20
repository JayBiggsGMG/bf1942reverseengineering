// Original: FlatWriteStream
// Cleaned: FlatWriteStream
// Address: 0x0842AB60


/* dice::ref2::io::FlatWriteStream::FlatWriteStream(dice::ref2::io::FlatArchive&, std::string
   const&) */

void __thiscall
dice::ref2::io::FlatWriteStream::FlatWriteStream
          (FlatWriteStream *this,FlatArchive *param_1,string *param_2)

{
  *(FlatArchive **)(this + 0xc) = param_1;
  *(undefined ***)this = &PTR_addRef_086f9748;
  *(undefined ***)(this + 4) = &PTR_addRef_086f979c;
  *(undefined4 *)(this + 8) = 1;
  std::string::string((string *)(this + 0x10),param_2);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}

