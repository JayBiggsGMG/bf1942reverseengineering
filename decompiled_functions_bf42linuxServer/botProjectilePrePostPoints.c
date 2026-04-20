// Original: botProjectilePrePostPoints
// Cleaned: botProjectilePrePostPoints
// Address: 0x0846C310


/* dice::bf::ai::AICollisionHandler::botProjectilePrePostPoints(int, dice::ref2::Vec3&,
   dice::ref2::Vec3&) */

void __thiscall
dice::bf::ai::AICollisionHandler::botProjectilePrePostPoints
          (AICollisionHandler *this,int param_1,Vec3 *param_2,Vec3 *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + 8) + param_1 * 4);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x10);
  iVar1 = *(int *)(*(int *)(this + 8) + param_1 * 4);
  *(undefined4 *)param_3 = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)(iVar1 + 0x1c);
  return;
}

