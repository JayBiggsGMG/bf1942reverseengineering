/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::updateDamages
 * Entry: 00718a78
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::updateDamages() */

void __thiscall dice::bf::ai::BotManager::updateDamages(BotManager *this)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar5;
  ulonglong uVar4;
  undefined4 uVar6;
  int *piVar7;
  double dVar8;
  
  piVar3 = IAIEnvironment::instance;
  piVar7 = *(int **)(this + 0x30);
  dVar8 = 0.0;
  while( true ) {
    if (piVar7 == (int *)(*(int *)(this + 0x30) + *(int *)(this + 0x34) * 4)) break;
    cVar5 = (**(code **)(**(int **)*piVar7 + 0xbc))();
    if (cVar5 == '\0') {
      if (dVar8 < (double)(float)((undefined4 *)*piVar7)[0x15]) {
        uVar4 = (**(code **)(**(int **)*piVar7 + 0xd0))();
        if (((uVar4 & 0xffff) == 0) ||
           (puVar2 = (undefined4 *)
                     (*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
           (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar2 + 1))) {
          uVar6 = 0;
        }
        else {
          uVar6 = *puVar2;
        }
        (**(code **)(*piVar3 + 0xe8))
                  ((double)*(float *)(*piVar7 + 0x54),piVar3,uVar6,
                   **(undefined4 **)(*(int *)(this + 0x30) + *(int *)(*piVar7 + 0x58) * 4));
      }
    }
    iVar1 = *piVar7;
    piVar7 = piVar7 + 1;
    *(float *)(iVar1 + 0x54) = (float)dVar8;
  }
  return;
}


