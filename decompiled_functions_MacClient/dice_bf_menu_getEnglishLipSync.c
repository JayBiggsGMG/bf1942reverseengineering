/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getEnglishLipSync
 * Entry: 00438b28
 * Naming: semantic
 */


/* dice::bf::menu::getEnglishLipSync(int) */

void __thiscall dice::bf::menu::getEnglishLipSync(menu *this,int param_1)

{
  uint uVar1;
  int iStack0000001c;
  
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4) = 0;
  }
  iStack0000001c = param_1;
  switch(param_1) {
  case 0x1d:
    std::string::assign((string *)this,"ieoimie");
    break;
  case 0x1e:
    std::string::assign((string *)this,"ie_ie_");
    break;
  case 0x1f:
    std::string::assign((string *)this,"oie");
    break;
  case 0x20:
    std::string::assign((string *)this,"o");
    break;
  case 0x24:
    std::string::assign((string *)this,"ie");
    break;
  case 0x25:
    std::string::assign((string *)this,"IEO");
    break;
  case 0x26:
    std::string::assign((string *)this,"O;ieo");
    break;
  case 0x27:
    std::string::assign((string *)this,"IEOEIOOOOO;-");
    break;
  case 0x28:
    std::string::assign((string *)this,"MIMI");
    break;
  case 0x29:
    std::string::assign((string *)this,"IMOE");
    break;
  case 0x2a:
    std::string::assign((string *)this,"IEO");
    break;
  case 0x2b:
    std::string::assign((string *)this,"oe");
    break;
  case 0x2c:
    std::string::assign((string *)this,"oeiOMIE");
    break;
  case 0x2d:
    std::string::assign((string *)this,"oemie");
    break;
  case 0x2e:
    std::string::assign((string *)this,"OEI");
    break;
  case 0x2f:
    std::string::assign((string *)this,"ie_eoei");
    break;
  case 0x30:
    std::string::assign((string *)this,"EOME");
    break;
  case 0x31:
    std::string::assign((string *)this,"eo");
    break;
  case 0x33:
    std::string::assign((string *)this,"im_eoieoe");
    break;
  case 0x34:
    std::string::assign((string *)this,"IEOEO;-IMOE");
    break;
  case 0x35:
    std::string::assign((string *)this,"IEO");
    break;
  case 0x36:
    std::string::assign((string *)this,"MIMI");
  }
  return;
}


