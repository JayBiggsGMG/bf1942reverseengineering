// Original: deleteAllInformation
// Cleaned: deleteAllInformation
// Address: 0x085DFBB0


/* dice::bf::ai::AIObjectReal::deleteAllInformation() */

void __thiscall dice::bf::ai::AIObjectReal::deleteAllInformation(AIObjectReal *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = 0;
  do {
    iVar2 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    if (iVar2 + 1 <= iVar6) {
      this[0xc] = (AIObjectReal)0x0;
      return;
    }
    if (*(int *)(this + iVar6 * 4 + 0x2c) != -1) {
      cVar1 = (**(code **)(*(int *)this + 0x6c))(this);
      if (cVar1 != '\0') {
        uVar4 = (**(code **)(*(int *)this + 0xc0))(this);
        piVar5 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                  (IAIEnvironment::instance,iVar6,uVar4 >> 3 & 1);
        (**(code **)(*piVar5 + 4))(piVar5,*(undefined4 *)(this + iVar6 * 4 + 0x2c));
      }
      uVar4 = *(uint *)(this + iVar6 * 4 + 0x2c);
      uVar3 = 0;
      if ((uVar4 & 0xffff) == 0) {
LAB_085dfc1d:
        piVar5 = (int *)0x0;
      }
      else {
        iVar2 = *informationManager + (uVar4 & 0xffff) * 8;
        uVar3 = (uint)*(ushort *)(iVar2 + -2);
        if (uVar3 != uVar4 >> 0x10) goto LAB_085dfc1d;
        piVar5 = *(int **)(iVar2 + -8);
      }
      if (piVar5 != (int *)0x0) {
        uVar7 = uVar3;
        ref2::SpHandlePool<dice::bf::ai::Information,65535>::freeHandle
                  ((SpHandlePool<dice::bf::ai::Information,65535> *)*informationManager,uVar4);
        (**(code **)(*piVar5 + 4))(piVar5,uVar4,uVar3,uVar7);
      }
      *(undefined4 *)(this + iVar6 * 4 + 0x2c) = 0xffffffff;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

