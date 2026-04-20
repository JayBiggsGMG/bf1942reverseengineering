// Original: ~StrategicMap
// Cleaned: StrategicMap
// Address: 0x0860EDD0


/* dice::bf::ai::StrategicMap::~StrategicMap() */

void __thiscall dice::bf::ai::StrategicMap::~StrategicMap(StrategicMap *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete__(*(void **)(this + 4));
  }
  iVar3 = *(int *)this;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

