// Original: updateBotProjectiles
// Cleaned: updateBotProjectiles
// Address: 0x0846C150


/* dice::bf::ai::AICollisionHandler::updateBotProjectiles() */

void __thiscall dice::bf::ai::AICollisionHandler::updateBotProjectiles(AICollisionHandler *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  longdouble lVar8;
  float local_40;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar7 = 0;
  iVar5 = *(int *)(this + 4);
  if (0 < iVar5) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(this + 8) + iVar7 * 4);
      if ((*(char *)(puVar1 + 1) != '\0') && (*(char *)((int)puVar1 + 5) == '\0')) {
        puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 0x38))((int *)*puVar1);
        local_2c = *puVar2;
        local_24 = puVar2[2];
        local_28 = puVar2[1];
        lVar8 = (longdouble)ref2::distXZSqr((Vec3 *)(puVar1 + 8),(Vec3 *)&local_2c);
        local_40 = (float)puVar1[0xf];
        if (local_40 < (float)puVar2[1]) {
          local_40 = (float)puVar2[1];
        }
        puVar1[0xf] = local_40;
        if ((longdouble)(float)puVar1[0xe] <= lVar8) {
          *(undefined1 *)((int)puVar1 + 5) = 1;
          puVar3 = puVar1 + 5;
          uVar6 = puVar2[1];
          uVar4 = puVar2[2];
          puVar1[5] = *puVar2;
        }
        else {
          puVar3 = puVar1 + 2;
          uVar6 = puVar2[1];
          uVar4 = puVar2[2];
          puVar1[2] = *puVar2;
        }
        puVar3[2] = uVar4;
        puVar3[1] = uVar6;
        iVar5 = *(int *)(this + 4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  return;
}

