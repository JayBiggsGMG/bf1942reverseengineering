// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082ED9C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass426::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass426::executeObjectMethod
          (ConsoleClass426 *this)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  string *psVar4;
  ObjectSpawnerTemplate *pOVar5;
  int local_3c [4];
  int local_2c [4];
  int local_1c [4];
  
  uVar2 = CID_ObjectSpawnerTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass426)0x1;
    psVar4 = (string *)(this + 0xa4);
    getActiveTemplate(uVar2);
    ObjectSpawnerTemplate::getObjectTemplate();
    std::string::assign(psVar4);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    iVar3 = *(int *)(this + 0x1c) + -1;
    if (iVar3 == 0) {
      std::string::string((string *)local_2c,*(string **)(this + 0x20));
      uVar2 = CID_ObjectSpawnerTemplate;
      this[0xa0] = (ConsoleClass426)0x0;
      pOVar5 = (ObjectSpawnerTemplate *)getActiveTemplate(uVar2);
      std::string::string((string *)local_1c,(string *)local_2c);
      std::string::string((string *)local_3c,(string *)local_1c);
      ObjectSpawnerTemplate::setObjectTemplate(pOVar5,0,(string *)local_3c,iVar3);
      LOCK();
      piVar1 = (int *)(local_3c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
    psVar4 = (string *)0x0;
  }
  return psVar4;
}

