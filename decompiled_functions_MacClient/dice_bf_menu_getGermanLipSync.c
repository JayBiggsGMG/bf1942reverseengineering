/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getGermanLipSync
 * Entry: 00439008
 * Naming: semantic
 */


/* dice::bf::menu::getGermanLipSync(int) */

void __thiscall dice::bf::menu::getGermanLipSync(menu *this,int param_1)

{
  uint uVar1;
  int iStack0000001c;
  
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4) = 0;
  }
  iStack0000001c = param_1;
  switch(param_1) {
  case 0x1d:
    std::string::assign((string *)this,"ieoi;mio-e");
    break;
  case 0x1e:
    std::string::assign((string *)this,"iEI");
    break;
  case 0x1f:
    std::string::assign((string *)this,"Oie");
    break;
  case 0x20:
    std::string::assign((string *)this,"ei");
    break;
  case 0x24:
    std::string::assign((string *)this,"EI__ieiooe;_");
    break;
  case 0x25:
    std::string::assign((string *)this,"IO--IO");
    break;
  case 0x26:
    std::string::assign((string *)this,"OMEIE");
    break;
  case 0x27:
    std::string::assign((string *)this,"IEO;-OEIO");
    break;
  case 0x28:
    std::string::assign((string *)this,"Eim_;i_om_iioie_");
    break;
  case 0x29:
    std::string::assign((string *)this,"IEMIO");
    break;
  case 0x2a:
    std::string::assign((string *)this,"IOEI");
    break;
  case 0x2b:
    std::string::assign((string *)this,"IEOE");
    break;
  case 0x2c:
    std::string::assign((string *)this,"oeioMIE");
    break;
  case 0x2d:
    std::string::assign((string *)this,"Omi_eimin");
    break;
  case 0x2e:
    std::string::assign((string *)this,"IEOEE-");
    break;
  case 0x2f:
    std::string::assign((string *)this,"IE-EOEIEII-");
    break;
  case 0x30:
    std::string::assign((string *)this,"EOME");
    break;
  case 0x31:
    std::string::assign((string *)this,"ei_EO");
    break;
  case 0x33:
    std::string::assign((string *)this,"EOIOE");
    break;
  case 0x34:
    std::string::assign((string *)this,"IOE");
    break;
  case 0x35:
    std::string::assign((string *)this,"IOEI");
    break;
  case 0x36:
    std::string::assign((string *)this,"MIMI");
  }
  return;
}


