// Original: updateDamages
// Cleaned: updateDamages
// Address: 0x084A3700


/* dice::bf::ai::BotManager::updateDamages() */

void __thiscall dice::bf::ai::BotManager::updateDamages(BotManager *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  
  piVar4 = IAIEnvironment::instance;
  piVar7 = *(int **)(this + 0x20);
  if (piVar7 != *(int **)(this + 0x24)) {
    do {
      cVar6 = (**(code **)(**(int **)*piVar7 + 0xbc))(*(int **)*piVar7);
      piVar5 = informationManager;
      if ((cVar6 == '\0') && (puVar2 = (undefined4 *)*piVar7, 0.0 < (float)puVar2[0x15])) {
        puVar3 = *(undefined4 **)(puVar2[0x16] * 4 + *(int *)(this + 0x20));
        uVar8 = (**(code **)(*(int *)*puVar2 + 0xd0))((int *)*puVar2);
        if (((uVar8 & 0xffff) == 0) ||
           (iVar1 = *piVar5 + (uVar8 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar8 >> 0x10))
        {
          uVar9 = 0;
        }
        else {
          uVar9 = *(undefined4 *)(iVar1 + -8);
        }
        (**(code **)(*piVar4 + 0xe8))(piVar4,uVar9,*puVar3,puVar2[0x15]);
      }
      *(undefined4 *)(*piVar7 + 0x54) = 0;
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(this + 0x24));
  }
  return;
}

