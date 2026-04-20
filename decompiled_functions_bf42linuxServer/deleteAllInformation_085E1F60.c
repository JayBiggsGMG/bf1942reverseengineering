// Original: deleteAllInformation
// Cleaned: deleteAllInformation
// Address: 0x085E1F60


/* dice::bf::ai::AIObjectShared::deleteAllInformation() */

void __thiscall dice::bf::ai::AIObjectShared::deleteAllInformation(AIObjectShared *this)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  uVar4 = *(uint *)(this + 0x2c);
  if (uVar4 == 0xffffffff) {
    return;
  }
  if (this[0xc] != (AIObjectShared)0x0) {
    cVar2 = (**(code **)(*(int *)this + 0x6c))(this);
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*(int *)this + 0xc0))(this);
      piVar5 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                (IAIEnvironment::instance,0,uVar4 >> 3 & 1);
      (**(code **)(*piVar5 + 4))(piVar5,*(undefined4 *)(this + 0x2c));
    }
    uVar4 = *(uint *)(this + 0x2c);
  }
  uVar3 = 0;
  if ((uVar4 & 0xffff) != 0) {
    iVar1 = *informationManager + (uVar4 & 0xffff) * 8;
    uVar3 = (uint)*(ushort *)(iVar1 + -2);
    if (uVar3 == uVar4 >> 0x10) {
      piVar5 = *(int **)(iVar1 + -8);
      goto LAB_085e1fa2;
    }
  }
  piVar5 = (int *)0x0;
LAB_085e1fa2:
  if (piVar5 != (int *)0x0) {
    uVar6 = uVar3;
    ref2::SpHandlePool<dice::bf::ai::Information,65535>::freeHandle
              ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar4);
    (**(code **)(*piVar5 + 4))(piVar5,uVar4,uVar3,uVar6);
  }
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  return;
}

