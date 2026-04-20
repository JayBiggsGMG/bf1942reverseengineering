/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::beginGlobalCluster
 * Entry: 00245d10
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::beginGlobalCluster(std::string const&) */

void __thiscall
dice::ref2::rend::NullDRenderer::beginGlobalCluster(NullDRenderer *this,string *param_1)

{
  string *psVar1;
  char cVar3;
  IStream *pIVar2;
  string asStack_3c [12];
  string asStack_30 [12];
  string asStack_24 [36];
  
  std::string::assign((string *)(this + 0x114),param_1);
  psVar1 = (string *)(**(code **)(*io::mainConsole + 0x78))();
  std::string::string(asStack_3c,psVar1);
  std::operator+(asStack_30,(char *)asStack_3c);
  cVar3 = (**(code **)(*io::fileManager + 0x10))(io::fileManager,asStack_30);
  std::string::~string(asStack_30);
  if (cVar3 == '\0') {
    *(undefined4 *)(this + 0x120) = 0;
    *(undefined4 *)(this + 0x124) = 0;
    std::string::~string(asStack_3c);
  }
  else {
    std::operator+(asStack_24,(char *)asStack_3c);
    pIVar2 = (IStream *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_24,2,0,0);
    std::string::~string(asStack_24);
    io::read(pIVar2,(uint *)(this + 0x120));
    io::read(pIVar2,(uint *)(this + 0x124));
    if (pIVar2 != (IStream *)0x0) {
      (**(code **)(*(int *)pIVar2 + 4))();
    }
    std::string::~string(asStack_3c);
  }
  return;
}


