// Original: FlatXORWriteStream
// Cleaned: FlatXORWriteStream
// Address: 0x0842B410


/* dice::ref2::io::FlatXORWriteStream::FlatXORWriteStream(dice::ref2::io::FlatArchive&, std::string
   const&) */

void __thiscall
dice::ref2::io::FlatXORWriteStream::FlatXORWriteStream
          (FlatXORWriteStream *this,FlatArchive *param_1,string *param_2)

{
  MemStream::MemStream((MemStream *)this);
  *(FlatArchive **)(this + 0x24) = param_1;
  *(undefined ***)this = &PTR_addRef_086f95c8;
  *(undefined ***)(this + 4) = &PTR_addRef_086f9630;
  *(undefined4 *)(this + 0x20) = 1;
  std::string::string((string *)(this + 0x28),param_2);
  return;
}

