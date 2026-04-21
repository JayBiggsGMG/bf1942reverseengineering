// Original: FlatReadStream
// Cleaned: FlatReadStream
// Address: 0x0842AEA0


/* dice::ref2::io::FlatReadStream::FlatReadStream(dice::ref2::io::FlatReadStream const&) */

void __thiscall
dice::ref2::io::FlatReadStream::FlatReadStream(FlatReadStream *this,FlatReadStream *param_1)

{
  FlatArchive *this_00;
  string *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(this + 4) = 1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  this_00 = *(FlatArchive **)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined ***)this = &PTR_addRef_086f96e8;
  psVar1 = (string *)(param_1 + 0x10);
  *(FlatArchive **)(this + 8) = this_00;
  uVar3 = uVar2;
  std::string::string((string *)(this + 0x10),psVar1);
  *(undefined4 *)(this + 0x14) = 0;
  (*(code *)**(undefined4 **)this_00)(this_00,psVar1,uVar2,uVar3);
  FlatArchive::incStreamCount(this_00);
  return;
}

