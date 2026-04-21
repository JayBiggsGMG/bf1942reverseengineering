/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getRussianLipSync
 * Entry: 00438d98
 * Naming: semantic
 */


/* dice::bf::menu::getRussianLipSync(int) */

void __thiscall dice::bf::menu::getRussianLipSync(menu *this,int param_1)

{
  uint uVar1;
  int iStack0000001c;
  
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4) = 0;
  }
  iStack0000001c = param_1;
  switch(param_1) {
  case 0x1d:
    std::string::assign((string *)this,"ieo_oime");
    break;
  case 0x1e:
    std::string::assign((string *)this,"ieo;io");
    break;
  case 0x1f:
    std::string::assign((string *)this,"ei");
    break;
  case 0x20:
    std::string::assign((string *)this,"ie");
    break;
  case 0x24:
    std::string::assign((string *)this,"oeI");
    break;
  case 0x25:
    std::string::assign((string *)this,"iEO");
    break;
  case 0x26:
    std::string::assign((string *)this,"EMIEO");
    break;
  case 0x27:
    std::string::assign((string *)this,"IEOEIO");
    break;
  case 0x28:
    std::string::assign((string *)this,"MIMI");
    break;
  case 0x29:
    std::string::assign((string *)this,"OEIEI");
    break;
  case 0x2a:
    std::string::assign((string *)this,"EIMEIOEO");
    break;
  case 0x2b:
    std::string::assign((string *)this,"IEOE");
    break;
  case 0x2c:
    std::string::assign((string *)this,"oeieMIo");
    break;
  case 0x2d:
    std::string::assign((string *)this,"imeieoe");
    break;
  case 0x2e:
    std::string::assign((string *)this,"ioE");
    break;
  case 0x2f:
    std::string::assign((string *)this,"ieo;miE");
    break;
  case 0x30:
    std::string::assign((string *)this,"EIMO");
    break;
  case 0x31:
    std::string::assign((string *)this,"eiO");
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


