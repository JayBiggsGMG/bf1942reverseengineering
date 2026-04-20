// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08193420


/* dice::ref2::world::(anonymous namespace)::ConsoleClass635::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass635::executeObjectMethod
          (ConsoleClass635 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  string *psVar4;
  int local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 2) {
    puVar3 = *(undefined4 **)(this + 0x20);
    psVar4 = (string *)(this + 0xa4);
    local_1c = *puVar3;
    local_18 = puVar3[1];
    local_14 = puVar3[2];
    puVar3 = *(undefined4 **)(this + 0x24);
    local_2c = *puVar3;
    local_28 = puVar3[1];
    local_24 = puVar3[2];
    this[0xa0] = (ConsoleClass635)0x1;
    listObjectsInGridOutsideMinMax
              ((_anonymous_namespace_ *)local_3c,(Vec3 *)&local_1c,(Vec3 *)&local_2c);
    std::string::assign(psVar4);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
  }
  else {
    psVar4 = (string *)0x0;
  }
  return psVar4;
}

