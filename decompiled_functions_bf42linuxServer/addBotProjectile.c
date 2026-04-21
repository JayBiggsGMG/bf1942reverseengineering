// Original: addBotProjectile
// Cleaned: addBotProjectile
// Address: 0x0846C230


/* dice::bf::ai::AICollisionHandler::addBotProjectile(int, dice::ref2::world::Projectile*,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::ai::AICollisionHandler::addBotProjectile
          (AICollisionHandler *this,int param_1,Projectile *param_2,Vec3 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longdouble lVar5;
  
  puVar1 = *(undefined4 **)(*(int *)(this + 8) + param_1 * 4);
  *puVar1 = param_2;
  *(undefined1 *)(puVar1 + 1) = 1;
  *(undefined1 *)((int)puVar1 + 5) = 0;
  puVar1[0xb] = *(undefined4 *)param_3;
  puVar1[0xc] = *(undefined4 *)(param_3 + 4);
  puVar1[0xd] = *(undefined4 *)(param_3 + 8);
  puVar4 = (undefined4 *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
  uVar2 = puVar4[1];
  uVar3 = puVar4[2];
  puVar1[8] = *puVar4;
  puVar1[9] = uVar2;
  puVar1[10] = uVar3;
  puVar4 = (undefined4 *)(**(code **)(*(int *)param_2 + 0x38))(param_2);
  uVar2 = puVar4[1];
  uVar3 = puVar4[2];
  puVar1[2] = *puVar4;
  puVar1[4] = uVar3;
  puVar1[3] = uVar2;
  lVar5 = (longdouble)ref2::distXZSqr((Vec3 *)(puVar1 + 8),(Vec3 *)(puVar1 + 0xb));
  puVar1[0xf] = puVar1[3];
  puVar1[0xe] = (float)lVar5;
  return;
}

