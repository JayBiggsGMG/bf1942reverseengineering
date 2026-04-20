// Original: FlatReadStream
// Cleaned: FlatReadStream
// Address: 0x0842AE50


/* dice::ref2::io::FlatReadStream::FlatReadStream(dice::ref2::io::FlatArchive&,
   dice::ref2::io::FlatArchive::File&, std::string const&) */

void __thiscall
dice::ref2::io::FlatReadStream::FlatReadStream
          (FlatReadStream *this,FlatArchive *param_1,File *param_2,string *param_3)

{
  File *pFVar1;
  
  *(File **)(this + 0xc) = param_2;
  *(undefined ***)this = &PTR_addRef_086f96e8;
  *(undefined4 *)(this + 4) = 1;
  *(FlatArchive **)(this + 8) = param_1;
  pFVar1 = param_2;
  std::string::string((string *)(this + 0x10),param_3);
  *(undefined4 *)(this + 0x14) = 0;
  (*(code *)**(undefined4 **)param_1)(param_1,param_3,param_2,pFVar1);
  FlatArchive::incStreamCount(param_1);
  return;
}

