/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::init
 * Entry: 006578b4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectArmament::init() */

void __thiscall dice::bf::ai::AIObjectArmament::init(AIObjectArmament *this)

{
  int iVar1;
  IObject *pIVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  
  pIVar2 = (IObject *)(**(code **)(**(int **)(this + 4) + 0x10))();
  traverseObject(this,pIVar2);
  if (*(char *)(*(int *)(this + 0x14) + 4) == '\0') {
    pIVar2 = (IObject *)(**(code **)(**(int **)(this + 4) + 0x10))();
    AITemplateArmament::initFromObject(*(AITemplateArmament **)(this + 0x14),pIVar2);
  }
  uVar3 = (**(code **)(**(int **)(this + 4) + 0xc0))();
  if ((uVar3 & 8) == 8) {
    iVar4 = (**(code **)(**(int **)(this + 4) + 0x98))(*(int **)(this + 4),3);
    iVar9 = 0;
    for (iVar6 = 0; iVar5 = (**(code **)(*IAISettings::instance + 0x30))(), iVar6 < iVar5;
        iVar6 = iVar6 + 1) {
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + iVar9) = 0;
      iVar9 = iVar9 + 4;
    }
    for (piVar8 = *(int **)(this + 8);
        piVar8 != (int *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); piVar8 = piVar8 + 1) {
      if ((int *)*piVar8 != (int *)0x0) {
        iVar6 = (**(code **)(*(int *)*piVar8 + 0x28))();
        if ((iVar6 != 0) &&
           (cVar7 = WeaponTemplate::getHealing(*(WeaponTemplate **)(*piVar8 + 0xc)), cVar7 == '\0'))
        {
          iVar6 = 0;
          for (iVar9 = 0; iVar5 = (**(code **)(*IAISettings::instance + 0x30))(), iVar9 < iVar5;
              iVar9 = iVar9 + 1) {
            iVar5 = *(int *)(*(int *)(iVar4 + 0xc) + iVar6);
            iVar1 = *(int *)(*(int *)(*(int *)(*piVar8 + 0xc) + 0x3c) + iVar6);
            if (iVar5 < iVar1) {
              iVar5 = iVar1;
            }
            *(int *)(*(int *)(iVar4 + 0xc) + iVar6) = iVar5;
            iVar6 = iVar6 + 4;
          }
        }
      }
    }
  }
  return;
}


