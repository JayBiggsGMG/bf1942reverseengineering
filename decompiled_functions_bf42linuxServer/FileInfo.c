// Original: FileInfo
// Cleaned: FileInfo
// Address: 0x08428080


/* dice::ref2::io::FileInfo::FileInfo(dice::ref2::io::FileInfo const&) */

void __thiscall dice::ref2::io::FileInfo::FileInfo(FileInfo *this,FileInfo *param_1)

{
  undefined4 uVar1;
  
  std::string::string((string *)this,(string *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  this[4] = param_1[4];
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x14) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = uVar1;
  return;
}

