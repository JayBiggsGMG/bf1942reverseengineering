// Original: Debug
// Cleaned: Debug
// Address: 0x083614A0


/* dice::ref2::Debug::Debug(dice::ref2::DebugType, std::string const&, int, std::string const&) */

void __thiscall
dice::ref2::Debug::Debug
          (Debug *this,undefined4 param_2,string *param_3,undefined4 param_4,string *param_5)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = param_2;
  std::string::string((string *)(this + 4),param_3);
  std::string::string((string *)(this + 8),param_5);
  *(undefined4 *)(this + 0xc) = param_4;
  std::ios_base::ios_base((ios_base *)(this + 0x6c));
  *(undefined4 *)(this + 0x68) = 0x8712490;
  uVar1 = std::ostringstream::VTT._4_4_;
  *(undefined4 *)(this + 0x10) = std::ostringstream::VTT._4_4_;
  *(undefined4 *)(this + *(int *)(uVar1 + -0xc) + 0x10) = std::ostringstream::VTT._8_4_;
  std::ios::init((EVP_PKEY_CTX *)(this + *(int *)(*(int *)(this + 0x10) + -0xc) + 0x10));
  *(undefined **)(this + 0x10) = &DAT_0871267c;
  *(undefined **)(this + 0x68) = &DAT_08712690;
  *(undefined4 *)(this + 0x14) = 0x8712540;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0x2000;
  this[0x24] = (Debug)0x0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  std::locale::locale((locale *)(this + 0x44));
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x54] = (Debug)0x0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x14) = 0x8712610;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 100) = &DAT_0871273c;
  *(undefined4 *)(this + 0x1c) = std::string::_S_empty_rep_storage;
  *(undefined4 *)(this + 0x20) = 0x200;
  *(undefined4 *)(this + 0x40) = 0x10;
  (**(code **)(*(int *)(this + 0x14) + 0x38))(this + 0x14,0,0);
  std::ios::init((EVP_PKEY_CTX *)(this + 0x68));
  return;
}

