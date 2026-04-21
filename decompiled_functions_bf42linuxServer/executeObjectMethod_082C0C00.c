// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C0C00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass165::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass165::executeObjectMethod
          (ConsoleClass165 *this)

{
  int *piVar1;
  BFSoldierTemplate *this_00;
  string *this_01;
  float fVar2;
  float fVar3;
  int iVar4;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 4) {
    this_01 = (string *)local_1c;
    std::string::string(this_01,*(string **)(this + 0x20));
    fVar2 = **(float **)(this + 0x24);
    fVar3 = **(float **)(this + 0x28);
    iVar4 = **(int **)(this + 0x2c);
    this[0xa0] = (ConsoleClass165)0x0;
    this_00 = (BFSoldierTemplate *)getActiveTemplate(CID_BFSoldierTemplate);
    BFSoldierTemplate::setSkeletonCollisionBone(this_00,this_01,fVar2,fVar3,iVar4);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

