/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SonarObject::handleUpdate
 * Entry: 0015ef14
 * Naming: semantic
 */


/* dice::ref2::world::SonarObject::handleUpdate(float, unsigned int) */

void dice::ref2::world::SonarObject::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  char cVar5;
  ulonglong in_r5;
  double dVar6;
  
  dVar6 = (double)param_1;
  if (((in_r5 & 4) == 0) &&
     (piVar2 = (int *)(**(code **)(*playerManager + 0x20))(), piVar2 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar2 + 0x3c))();
    puVar4 = (undefined *)(**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
    if (puVar4 == &DAT_0000c4c2) {
      iVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2);
      cVar5 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0x180))();
      if (cVar5 == '\0') {
        iVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2);
        cVar5 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0x188))();
        if (cVar5 == '\0') {
          return;
        }
      }
      if ((0.0 < (double)*(float *)(param_2 + 0x114)) &&
         (fVar1 = (float)((double)*(float *)(param_2 + 0x114) - dVar6),
         *(float *)(param_2 + 0x114) = fVar1, fVar1 <= 0.0)) {
        *(float *)(param_2 + 0x114) = 0.0;
        if (*(int **)(param_2 + 0x100) != (int *)0x0) {
          (**(code **)(**(int **)(param_2 + 0x100) + 0x14))();
        }
      }
      if ((*(char *)(*(int *)(param_2 + 0x10c) + 0x194) != '\0') &&
         (fVar1 = (float)((double)*(float *)(param_2 + 0x110) - dVar6),
         *(float *)(param_2 + 0x110) = fVar1, fVar1 <= 0.0)) {
        scanForEnemySonars();
        *(float *)(param_2 + 0x110) = 0.1;
      }
    }
  }
  return;
}


