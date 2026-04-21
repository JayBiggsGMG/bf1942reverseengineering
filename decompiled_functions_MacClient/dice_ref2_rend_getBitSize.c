/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::getBitSize
 * Entry: 0026465c
 * Naming: semantic
 */


/* dice::ref2::rend::getBitSize(dice::ref2::rend::TextureFormat) */

undefined8 dice::ref2::rend::getBitSize(undefined4 param_1)

{
  ostream *poVar2;
  undefined8 uVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  switch(param_1) {
  default:
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    poVar2 = std::operator<<(aoStack_88,"Unknown format: ");
    operator<<(poVar2,param_1);
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 0x18;
    break;
  case 2:
  case 3:
    uVar1 = 0x20;
    break;
  case 4:
  case 5:
  case 6:
  case 7:
    uVar1 = 0x10;
    break;
  case 8:
  case 9:
  case 10:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    uVar1 = 8;
    break;
  case 0xc:
    uVar1 = 4;
    break;
  case 0x11:
    uVar1 = 0x20;
    break;
  case 0x12:
    uVar1 = 0x10;
    break;
  case 0x13:
    uVar1 = 0x20;
  }
  return uVar1;
}


