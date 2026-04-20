/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundle::handlePlayerInput
 * Entry: 00192dc4
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundle::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void dice::ref2::world::RotationalBundle::handlePlayerInput
               (IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  ulonglong uVar6;
  int in_r5;
  double extraout_f1;
  double extraout_f1_00;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar7 = (double)param_3;
  iVar2 = *(int *)(param_1 + 0x4c);
  if (param_1[0xf6] == (IPlayer)0x0) {
    uVar3 = *(uint *)(iVar2 + 0x1e0);
    if (uVar3 < 0x37) {
      uVar6 = 1;
      uVar5 = FUN_007a4828(dVar7,0,1,uVar3);
      bVar4 = (*(uint *)(in_r5 + 0xe0) & uVar6) != 0 || (*(uint *)(in_r5 + 0xdc) & uVar5) != 0;
      dVar7 = extraout_f1;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      fVar1 = *(float *)(in_r5 + uVar3 * 4);
    }
    else {
      fVar1 = 0.0;
    }
    dVar8 = (double)fVar1;
    uVar3 = *(uint *)(iVar2 + 0x1dc);
    if (uVar3 < 0x37) {
      uVar6 = 1;
      uVar5 = FUN_007a4828(dVar7,0,1,uVar3);
      bVar4 = (*(uint *)(in_r5 + 0xe0) & uVar6) != 0 || (*(uint *)(in_r5 + 0xdc) & uVar5) != 0;
      dVar7 = extraout_f1_00;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      fVar1 = *(float *)(in_r5 + uVar3 * 4);
    }
    else {
      fVar1 = 0.0;
    }
    dVar9 = (double)fVar1;
    uVar3 = *(uint *)(iVar2 + 0x1d8);
    if (uVar3 < 0x37) {
      uVar6 = 1;
      uVar5 = FUN_007a4828(dVar7,0,1,uVar3);
      bVar4 = (*(uint *)(in_r5 + 0xe0) & uVar6) != 0 || (*(uint *)(in_r5 + 0xdc) & uVar5) != 0;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      fVar1 = *(float *)(in_r5 + uVar3 * 4);
    }
    else {
      fVar1 = 0.0;
    }
    *(float *)(param_1 + 0x124) = fVar1;
    *(float *)(param_1 + 0x128) = (float)dVar9;
    *(float *)(param_1 + 300) = (float)dVar8;
  }
  else {
    uVar3 = *(uint *)(iVar2 + 0x1e0);
    if (uVar3 < 0x37) {
      uVar6 = 1;
      uVar5 = FUN_007a4828(dVar7,0,1,uVar3);
      bVar4 = (*(uint *)(in_r5 + 0xe0) & uVar6) != 0 || (*(uint *)(in_r5 + 0xdc) & uVar5) != 0;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      fVar1 = *(float *)(in_r5 + uVar3 * 4);
    }
    else {
      fVar1 = 0.0;
    }
    uVar3 = *(uint *)(iVar2 + 0x1dc);
    dVar7 = (double)(fVar1 * 0.2);
    if (uVar3 < 0x37) {
      uVar6 = 1;
      uVar5 = FUN_007a4828(0,1,uVar3);
      bVar4 = (*(uint *)(in_r5 + 0xe0) & uVar6) != 0 || (*(uint *)(in_r5 + 0xdc) & uVar5) != 0;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      fVar1 = *(float *)(in_r5 + uVar3 * 4);
    }
    else {
      fVar1 = 0.0;
    }
    uVar3 = *(uint *)(iVar2 + 0x1d8);
    dVar8 = (double)(fVar1 * 0.2);
    if (uVar3 < 0x37) {
      uVar6 = 1;
      uVar5 = FUN_007a4828(0,1,uVar3);
      bVar4 = (*(uint *)(in_r5 + 0xe0) & uVar6) != 0 || (*(uint *)(in_r5 + 0xdc) & uVar5) != 0;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      fVar1 = *(float *)(in_r5 + uVar3 * 4);
    }
    else {
      fVar1 = 0.0;
    }
    *(float *)(param_1 + 0x124) = fVar1 * 0.2;
    *(float *)(param_1 + 0x128) = (float)dVar8;
    *(float *)(param_1 + 300) = (float)dVar7;
  }
  return;
}


