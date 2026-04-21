/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectShared::deleteAllInformation
 * Entry: 00660fb4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectShared::deleteAllInformation() */

void __thiscall dice::bf::ai::AIObjectShared::deleteAllInformation(AIObjectShared *this)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar7;
  longlong lVar5;
  int *piVar6;
  
  if (*(int *)(this + 0x2c) != -1) {
    if (this[0xc] != (AIObjectShared)0x0) {
      cVar7 = (**(code **)(*(int *)this + 0x6c))();
      if (cVar7 != '\0') {
        lVar5 = (**(code **)(*(int *)this + 0xc0))(this);
        piVar6 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                  (IAIEnvironment::instance,0,(ulonglong)(lVar5 << 0x20) >> 0x23 & 1
                                  );
        (**(code **)(*piVar6 + 4))(piVar6,*(undefined4 *)(this + 0x2c));
      }
    }
    uVar1 = *(uint *)(this + 0x2c);
    uVar4 = uVar1 & 0xffff;
    iVar2 = *informationManager;
    if (((uVar1 & 0xffff) == 0) ||
       (puVar3 = (undefined4 *)(iVar2 + (uVar4 - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)*puVar3;
    }
    if (piVar6 != (int *)0x0) {
      if (uVar4 != 0) {
        puVar3 = (undefined4 *)(iVar2 + (uVar4 - 1) * 8);
        if (uVar1 >> 0x10 == (uint)*(ushort *)(puVar3 + 1)) {
          *(ushort *)(puVar3 + 1) = *(ushort *)(puVar3 + 1) + 1;
          *puVar3 = 0;
          *(undefined2 *)((int)puVar3 + 6) = 0;
          if (*(int *)(iVar2 + 0x7fffc) == 0) {
            *(uint *)(iVar2 + 0x7fff8) = uVar4;
          }
          else {
            *(short *)(iVar2 + (*(int *)(iVar2 + 0x7fffc) + -1) * 8 + 6) = (short)uVar1;
          }
          *(uint *)(iVar2 + 0x7fffc) = uVar4;
        }
      }
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
  }
  return;
}


