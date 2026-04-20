/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::updateBotProjectiles
 * Entry: 00713794
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::updateBotProjectiles() */

void __thiscall dice::bf::ai::AICollisionHandler::updateBotProjectiles(AICollisionHandler *this)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar7 = 0;
  for (iVar6 = 0; iVar6 < *(int *)(this + 4); iVar6 = iVar6 + 1) {
    puVar4 = *(undefined4 **)(*(int *)(this + 8) + iVar7);
    if ((*(char *)(puVar4 + 1) != '\0') && (*(char *)((int)puVar4 + 5) == '\0')) {
      puVar5 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 0x30))();
      local_28 = puVar5[2];
      local_2c = puVar5[1];
      local_30 = *puVar5;
      dVar8 = (double)ref2::distXZSqr((Vec3 *)(puVar4 + 8),(Vec3 *)&local_30);
      fVar1 = (float)puVar4[0xf];
      if (fVar1 < (float)puVar5[1]) {
        fVar1 = (float)puVar5[1];
      }
      puVar4[0xf] = fVar1;
      if ((double)(float)puVar4[0xe] <= dVar8) {
        *(undefined1 *)((int)puVar4 + 5) = 1;
        uVar2 = puVar5[2];
        uVar3 = puVar5[1];
        puVar4[5] = *puVar5;
        puVar4[6] = uVar3;
        puVar4[7] = uVar2;
      }
      else {
        uVar2 = puVar5[2];
        uVar3 = puVar5[1];
        puVar4[2] = *puVar5;
        puVar4[3] = uVar3;
        puVar4[4] = uVar2;
      }
    }
    iVar7 = iVar7 + 4;
  }
  return;
}


