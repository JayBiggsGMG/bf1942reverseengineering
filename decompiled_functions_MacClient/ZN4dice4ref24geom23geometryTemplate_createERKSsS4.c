/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24geom23geometryTemplate_createERKSsS4_
 * Entry: 00338590
 * Naming: semantic
 */


undefined8
__ZN4dice4ref24geom23geometryTemplate_createERKSsS4_(undefined8 param_1,undefined8 param_2)

{
  ulonglong uVar1;
  char cVar5;
  byte *pbVar3;
  undefined8 uVar2;
  ostream *poVar4;
  undefined4 local_e0;
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  std::operator+((char *)asStack_dc,(string *)"dice.ref2.geom.GeometryTemplate.");
  cVar5 = (**(code **)(*dice::ref2::classManager + 0x20))
                    (dice::ref2::classManager,asStack_dc,&local_e0);
  std::string::~string(asStack_dc);
  if (cVar5 == '\0') {
    pbVar3 = (byte *)(**(code **)(*dice::ref2::io::mainConsole + 0x78))();
    if (((ulonglong)*pbVar3 << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)*pbVar3 & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(pbVar3 + 4);
    }
    if (uVar1 != 0) {
      std::string::string(asStack_c4,"");
      std::string::string(asStack_d0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_c4,0,asStack_d0);
      uVar2 = (**(code **)(*dice::ref2::io::mainConsole + 0x78))();
      poVar4 = std::operator<<(aoStack_98,"GeometryTemplate type:");
      poVar4 = std::operator<<(poVar4,param_1);
      poVar4 = std::operator<<(poVar4," not found. File that fails:");
      std::operator<<(poVar4,uVar2);
      dice::ref2::Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_d0);
      std::string::~string(asStack_c4);
    }
  }
  else {
    (**(code **)(*dice::ref2::geom::geometryTemplateManager + 0x10))
              (dice::ref2::geom::geometryTemplateManager,local_e0,param_2);
  }
  return 0;
}


