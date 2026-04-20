/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::addBotProjectile
 * Entry: 007138a0
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::addBotProjectile(int, dice::ref2::world::Projectile*,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::ai::AICollisionHandler::addBotProjectile
          (AICollisionHandler *this,int param_1,Projectile *param_2,Vec3 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  double dVar6;
  
  uVar1 = *(undefined4 *)param_3;
  puVar4 = *(undefined4 **)(*(int *)(this + 8) + param_1 * 4);
  uVar2 = *(undefined4 *)(param_3 + 4);
  *(undefined1 *)(puVar4 + 1) = 1;
  uVar3 = *(undefined4 *)(param_3 + 8);
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *puVar4 = param_2;
  puVar4[0xb] = uVar1;
  puVar4[0xc] = uVar2;
  puVar4[0xd] = uVar3;
  puVar5 = (undefined4 *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
  uVar1 = puVar5[2];
  uVar2 = puVar5[1];
  puVar4[8] = *puVar5;
  puVar4[9] = uVar2;
  puVar4[10] = uVar1;
  puVar5 = (undefined4 *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
  uVar1 = puVar5[2];
  uVar2 = puVar5[1];
  puVar4[2] = *puVar5;
  puVar4[3] = uVar2;
  puVar4[4] = uVar1;
  dVar6 = (double)ref2::distXZSqr((Vec3 *)(puVar4 + 8),(Vec3 *)(puVar4 + 0xb));
  puVar4[0xe] = (float)dVar6;
  puVar4[0xf] = puVar4[3];
  return;
}


