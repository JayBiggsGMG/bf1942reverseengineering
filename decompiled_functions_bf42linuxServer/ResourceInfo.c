// Original: ResourceInfo
// Cleaned: ResourceInfo
// Address: 0x084456C0


/* dice::ref2::io::ResourceInfo::ResourceInfo(dice::ref2::io::ResourceInfo const&) */

void __thiscall dice::ref2::io::ResourceInfo::ResourceInfo(ResourceInfo *this,ResourceInfo *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::string::string((string *)(this + 4),(string *)(param_1 + 4));
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return;
}

