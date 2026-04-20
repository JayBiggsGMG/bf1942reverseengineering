/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getUsEnglishLipSync
 * Entry: 004388b8
 * Naming: semantic
 */


/* dice::bf::menu::getUsEnglishLipSync(int) */

void __thiscall dice::bf::menu::getUsEnglishLipSync(menu *this,int param_1)

{
  uint uVar1;
  int iStack0000001c;
  
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4) = 0;
  }
  iStack0000001c = param_1;
  switch(param_1) {
  case 0x1d:
    std::string::assign((string *)this,"i_eoimie");
    break;
  case 0x1e:
    std::string::assign((string *)this,"iei");
    break;
  case 0x1f:
    std::string::assign((string *)this,"eoie");
    break;
  case 0x20:
    std::string::assign((string *)this,"eie");
    break;
  case 0x24:
    std::string::assign((string *)this,"eie");
    break;
  case 0x25:
    std::string::assign((string *)this,"IEO");
    break;
  case 0x26:
    std::string::assign((string *)this,"O;ieo");
    break;
  case 0x27:
    std::string::assign((string *)this,"IE-OEIOOOOO;-");
    break;
  case 0x28:
    std::string::assign((string *)this,"MIMI");
    break;
  case 0x29:
    std::string::assign((string *)this,"IOMOE");
    break;
  case 0x2a:
    std::string::assign((string *)this,"IEIO");
    break;
  case 0x2b:
    std::string::assign((string *)this,"IOE");
    break;
  case 0x2c:
    std::string::assign((string *)this,"OE-I-OMIE");
    break;
  case 0x2d:
    std::string::assign((string *)this,"oeomIE");
    break;
  case 0x2e:
    std::string::assign((string *)this,"OEI");
    break;
  case 0x2f:
    std::string::assign((string *)this,"ieoi");
    break;
  case 0x30:
    std::string::assign((string *)this,"EOME");
    break;
  case 0x31:
    std::string::assign((string *)this,"EMO-EMO;EMO");
    break;
  case 0x33:
    std::string::assign((string *)this,"ieoi");
    break;
  case 0x34:
    std::string::assign((string *)this,"IOMOE");
    break;
  case 0x35:
    std::string::assign((string *)this,"IEIO");
    break;
  case 0x36:
    std::string::assign((string *)this,"MIMI");
  }
  return;
}


