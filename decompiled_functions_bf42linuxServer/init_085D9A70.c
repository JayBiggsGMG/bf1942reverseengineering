// Original: init
// Cleaned: init
// Address: 0x085D9A70


/* dice::bf::ai::AIObjectArmament::init() */

int __thiscall dice::bf::ai::AIObjectArmament::init(AIObjectArmament *this,EVP_PKEY_CTX *ctx)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  IObject *pIVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  pIVar4 = (IObject *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  traverseObject(this,pIVar4);
  if (*(char *)(*(int *)(this + 0x14) + 4) == '\0') {
    pIVar4 = (IObject *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
    AITemplateArmament::initFromObject(*(AITemplateArmament **)(this + 0x14),pIVar4);
  }
  uVar5 = (**(code **)(**(int **)(this + 4) + 0xc0))(*(int **)(this + 4));
  piVar6 = (int *)(uVar5 >> 3 & 1);
  if ((char)piVar6 != '\0') {
    iVar7 = (**(code **)(**(int **)(this + 4) + 0x98))(*(undefined4 *)(this + 4),3,piVar6,piVar6);
    for (iVar10 = 0; iVar8 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance),
        iVar10 < iVar8; iVar10 = iVar10 + 1) {
      *(undefined4 *)(*(int *)(iVar7 + 0xc) + iVar10 * 4) = 0;
    }
    piVar6 = *(int **)(this + 8);
    piVar9 = *(int **)(this + 0xc);
    if (piVar6 != piVar9) {
      do {
        piVar1 = (int *)*piVar6;
        if (piVar1 != (int *)0x0) {
          iVar10 = (**(code **)(*piVar1 + 0x28))(piVar1);
          if (iVar10 != 0) {
            iVar10 = 0;
            cVar3 = WeaponTemplate::getHealing(*(WeaponTemplate **)(*piVar6 + 0xc));
            if (cVar3 == '\0') {
              for (; iVar8 = (**(code **)(*IAISettings::instance + 0x30))(IAISettings::instance),
                  iVar10 < iVar8; iVar10 = iVar10 + 1) {
                iVar8 = *(int *)(*(int *)(iVar7 + 0xc) + iVar10 * 4);
                iVar2 = *(int *)(*(int *)(*(int *)(*piVar6 + 0xc) + 0x3c) + iVar10 * 4);
                if (iVar8 < iVar2) {
                  iVar8 = iVar2;
                }
                *(int *)(*(int *)(iVar7 + 0xc) + iVar10 * 4) = iVar8;
              }
            }
          }
          piVar9 = *(int **)(this + 0xc);
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != piVar9);
    }
  }
  return (int)piVar6;
}

