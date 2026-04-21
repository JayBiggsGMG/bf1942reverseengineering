// Original: Debug
// Cleaned: Debug
// Address: 0x08361600


/* dice::ref2::Debug::Debug(dice::ref2::DebugType, std::string const&, int, std::string const&) */

void __thiscall
dice::ref2::Debug::Debug
          (Debug *param_1,undefined4 param_2,string *param_3,undefined4 param_4,string *param_5)

{
  undefined4 uVar1;
  
  *(undefined4 *)param_1 = param_2;
  std::string::string((string *)(param_1 + 4),param_3);
  std::string::string((string *)(param_1 + 8),param_5);
  *(undefined4 *)(param_1 + 0xc) = param_4;
  std::ios_base::ios_base((ios_base *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x68) = 0x8712490;
  uVar1 = 0;
  std::ostream::ostream((ostream *)(param_1 + 0x10),(streambuf *)(std::ostringstream::VTT + 4));
  *(undefined **)(param_1 + 0x10) = &DAT_0871267c;
  *(undefined **)(param_1 + 0x68) = &DAT_08712690;
  std::stringbuf::stringbuf((stringbuf *)(param_1 + 0x14),0x10,uVar1);
  std::ios::init((EVP_PKEY_CTX *)(param_1 + 0x68));
  return;
}

