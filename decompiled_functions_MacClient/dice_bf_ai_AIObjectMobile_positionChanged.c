/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::positionChanged
 * Entry: 0065b5a8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::positionChanged() */

void __thiscall dice::bf::ai::AIObjectMobile::positionChanged(AIObjectMobile *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  double dVar5;
  undefined4 local_30;
  float local_2c;
  
  iVar2 = (**(code **)(**(int **)(this + 4) + 0x1c))();
  dVar5 = (double)*(float *)(iVar2 + 8);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))();
  local_30 = *puVar3;
  local_2c = (float)dVar5;
  cVar4 = (**(code **)(*IAIPathfinding::instance + 0x78))
                    (IAIPathfinding::instance,*(undefined4 *)(*(int *)(this + 0x14) + 4),&local_30);
  if (cVar4 != '\0') {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))();
    uVar1 = puVar3[1];
    *(undefined4 *)(this + 0x20) = *puVar3;
    *(undefined4 *)(this + 0x24) = uVar1;
    *(undefined4 *)(this + 0x28) = puVar3[2];
    this[0x2c] = (AIObjectMobile)0x1;
  }
  return;
}


