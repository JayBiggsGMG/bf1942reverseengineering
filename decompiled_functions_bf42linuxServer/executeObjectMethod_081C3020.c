// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C3020


/* dice::ref2::world::(anonymous namespace)::ConsoleClass80::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass80::executeObjectMethod(ConsoleClass80 *this)

{
  uint uVar1;
  int iVar2;
  string *psVar3;
  int *piVar4;
  int local_3c [4];
  int local_2c [7];
  
  uVar1 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass80)0x1;
    psVar3 = (string *)(this + 0xa4);
    getActiveTemplate(uVar1);
    std::string::assign(psVar3);
  }
  else {
    iVar2 = *(int *)(this + 0x1c) + -1;
    if (iVar2 == 0) {
      psVar3 = (string *)local_2c;
      std::string::string(psVar3,*(string **)(this + 0x20));
      uVar1 = CID_SimpleObjectTemplate;
      this[0xa0] = (ConsoleClass80)0x0;
      piVar4 = (int *)getActiveTemplate(uVar1);
      std::operator+((char *)local_3c,(string *)"MRMMesh:");
      (**(code **)(*piVar4 + 0x58))(piVar4,local_3c,psVar3,iVar2);
      LOCK();
      piVar4 = (int *)(local_3c[0] + -4);
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
      }
      LOCK();
      piVar4 = (int *)(local_2c[0] + -4);
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

