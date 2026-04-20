// Original: initNetworkableComp
// Cleaned: initNetworkableComp
// Address: 0x08245C50


/* dice::ref2::world::Engine::initNetworkableComp() */

void __thiscall dice::ref2::world::Engine::initNetworkableComp(Engine *this)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = *(int **)(this + 0x4c);
  if (piVar1 != (int *)0x0) {
    pcVar2 = (char *)(**(code **)(*piVar1 + 0x54))(piVar1);
    iVar3 = std::string::compare(pcVar2);
    if (iVar3 != 0) {
      setNetworkableComp((IObject *)this,CID_EngineNetworkable);
    }
  }
  return;
}

