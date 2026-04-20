/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectReal::deleteAllInformation
 * Entry: 0065e4ac
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectReal::deleteAllInformation() */

void __thiscall dice::bf::ai::AIObjectReal::deleteAllInformation(AIObjectReal *this)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar7;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  longlong lVar8;
  AIObjectReal *pAVar9;
  
  pAVar9 = this;
  for (lVar8 = 0; iVar6 = (**(code **)(*IAISettings::instance + 0x3c))(), (int)lVar8 < iVar6 + 1;
      lVar8 = lVar8 + 1) {
    if (*(int *)(pAVar9 + 0x2c) != -1) {
      cVar7 = (**(code **)(*(int *)this + 0x6c))(this);
      if (cVar7 != '\0') {
        lVar4 = (**(code **)(*(int *)this + 0xc0))(this);
        piVar5 = (int *)(**(code **)(*IAIEnvironment::instance + 0xdc))
                                  (IAIEnvironment::instance,lVar8,
                                   (ulonglong)(lVar4 << 0x20) >> 0x23 & 1);
        (**(code **)(*piVar5 + 4))(piVar5,*(undefined4 *)(pAVar9 + 0x2c));
      }
      uVar1 = *(uint *)(pAVar9 + 0x2c);
      uVar3 = uVar1 & 0xffff;
      iVar6 = *informationManager;
      if (((uVar1 & 0xffff) == 0) ||
         (puVar2 = (undefined4 *)(iVar6 + (uVar3 - 1) * 8),
         uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)*puVar2;
      }
      if (piVar5 != (int *)0x0) {
        if (uVar3 != 0) {
          puVar2 = (undefined4 *)(iVar6 + (uVar3 - 1) * 8);
          if (uVar1 >> 0x10 == (uint)*(ushort *)(puVar2 + 1)) {
            *(ushort *)(puVar2 + 1) = *(ushort *)(puVar2 + 1) + 1;
            *puVar2 = 0;
            *(undefined2 *)((int)puVar2 + 6) = 0;
            if (*(int *)(iVar6 + 0x7fffc) == 0) {
              *(uint *)(iVar6 + 0x7fff8) = uVar3;
            }
            else {
              *(short *)(iVar6 + *(int *)(iVar6 + 0x7fffc) * 8 + -2) = (short)uVar1;
            }
            *(uint *)(iVar6 + 0x7fffc) = uVar3;
          }
        }
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      *(undefined4 *)(pAVar9 + 0x2c) = 0xffffffff;
    }
    pAVar9 = pAVar9 + 4;
  }
  this[0xc] = (AIObjectReal)0x0;
  return;
}


