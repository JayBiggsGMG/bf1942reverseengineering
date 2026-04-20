/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Sample::load
 * Entry: 00220778
 * Naming: semantic
 */


/* dice::mills::pc::Sample::load(std::string) */

undefined8 __thiscall dice::mills::pc::Sample::load(Sample *this,string *param_2)

{
  IFileStreamIn *pIVar2;
  undefined8 uVar1;
  char cVar3;
  string asStack_20 [32];
  
  std::string::assign((string *)(this + 0x2c),param_2);
  pIVar2 = (IFileStreamIn *)(**(code **)(*IDriver::m_driver + 0x14))();
  if (pIVar2 == (IFileStreamIn *)0x0) {
    uVar1 = 0;
  }
  else {
    std::string::string(asStack_20,(string *)(this + 0x2c));
    cVar3 = (*(code *)**(undefined4 **)pIVar2)(pIVar2,asStack_20);
    std::string::~string(asStack_20);
    if (cVar3 == '\0') {
      uVar1 = 0;
    }
    else {
      readRIFFChunk(this,pIVar2);
      readFMTChunk(this,pIVar2);
      readDataChunk(this,pIVar2);
      (**(code **)(*(int *)pIVar2 + 8))(pIVar2);
      uVar1 = 1;
    }
  }
  return uVar1;
}


