// Original: ServerSettings
// Cleaned: ServerSettings
// Address: 0x080603C0


/* dice::bf::ServerSettings::ServerSettings(dice::bf::ServerSettings const&) */

void __thiscall
dice::bf::ServerSettings::ServerSettings(ServerSettings *this,ServerSettings *param_1)

{
  string *psVar1;
  string *this_00;
  int iVar2;
  
  iVar2 = 9;
  std::string::string((string *)this,(string *)param_1);
  this[4] = param_1[4];
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  this[0x38] = param_1[0x38];
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  std::string::string((string *)(this + 0x4c),(string *)(param_1 + 0x4c));
  std::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  this[0x58] = param_1[0x58];
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  this[0x6c] = param_1[0x6c];
  this[0x6d] = param_1[0x6d];
  this[0x6e] = param_1[0x6e];
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  psVar1 = (string *)(param_1 + 0x80);
  this_00 = (string *)(this + 0x80);
  do {
    iVar2 = iVar2 + -1;
    std::string::string(this_00,psVar1);
    psVar1 = psVar1 + 4;
    this_00 = this_00 + 4;
  } while (iVar2 != -1);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  std::string::string((string *)(this + 0xac),(string *)(param_1 + 0xac));
  *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  this[0xb4] = param_1[0xb4];
  this[0xb5] = param_1[0xb5];
  this[0xb6] = param_1[0xb6];
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  std::
  _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
  ::_Rb_tree((_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
              *)(this + 0xc0),(_Rb_tree *)(param_1 + 0xc0));
  this[0xcc] = param_1[0xcc];
  this[0xcd] = param_1[0xcd];
  this[0xce] = param_1[0xce];
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  return;
}

