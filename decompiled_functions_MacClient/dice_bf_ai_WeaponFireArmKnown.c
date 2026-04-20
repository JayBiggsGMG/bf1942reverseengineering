/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponFireArmKnown::WeaponFireArmKnown
 * Entry: 0066cd50
 * Naming: semantic
 */


/* dice::bf::ai::WeaponFireArmKnown::WeaponFireArmKnown(dice::ref2::world::FireArms*,
   dice::bf::ai::WeaponTemplate*) */

void __thiscall
dice::bf::ai::WeaponFireArmKnown::WeaponFireArmKnown
          (WeaponFireArmKnown *this,FireArms *param_1,WeaponTemplate *param_2)

{
  float fVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  WeaponFireArmKnown WVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  undefined8 uVar12;
  uint local_20;
  
  WeaponFireArm::WeaponFireArm((WeaponFireArm *)this,param_2,param_1);
  *(undefined ***)this = &PTR_addRef_00943398;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(FireArms **)(this + 0x14) = param_1;
  puVar4 = (undefined8 *)(**(code **)(*(int *)param_1 + 0x148))(param_1);
  uVar12 = puVar4[1];
  *(undefined8 *)(this + 0x30) = *puVar4;
  *(undefined8 *)(this + 0x38) = uVar12;
  uVar12 = puVar4[3];
  *(undefined8 *)(this + 0x40) = puVar4[2];
  *(undefined8 *)(this + 0x48) = uVar12;
  uVar12 = puVar4[5];
  *(undefined8 *)(this + 0x50) = puVar4[4];
  *(undefined8 *)(this + 0x58) = uVar12;
  uVar12 = puVar4[7];
  *(undefined8 *)(this + 0x60) = puVar4[6];
  *(undefined8 *)(this + 0x68) = uVar12;
  puVar5 = (undefined4 *)(**(code **)(**(int **)(this + 0x14) + 0x14c))();
  uVar2 = puVar5[1];
  *(undefined4 *)(this + 0x24) = *puVar5;
  *(undefined4 *)(this + 0x28) = uVar2;
  *(undefined4 *)(this + 0x2c) = puVar5[2];
  uVar6 = (**(code **)(**(int **)(this + 0x14) + 0x138))();
  fVar1 = (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - 4503601774854144.0);
  *(float *)(this + 0x70) = fVar1;
  if (fVar1 <= 0.0) {
    if (*(int *)(this + 0x78) != 0) {
      *(undefined4 *)(this + 0x78) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(*(int *)(*(int *)(this + 0x14) + 0x4c) + 0x2ac);
    uVar10 = (ulonglong)uVar6;
    local_20 = local_20 & 0xffffff;
    uVar3 = (ulonglong)*(uint *)(this + 0x78);
    if (uVar3 < uVar10) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                ((longlong)(int)this + 0x74,uVar10 - uVar3,local_20);
    }
    else if (uVar10 < uVar3) {
      *(uint *)(this + 0x78) = uVar6;
    }
    iVar11 = 0;
    for (iVar9 = 0; iVar9 < (int)uVar6; iVar9 = iVar9 + 1) {
      piVar7 = (int *)(**(code **)(**(int **)(this + 0x14) + 0x140))();
      *(undefined4 *)(*(int *)(this + 0x74) + iVar11) = *(undefined4 *)(*piVar7 + iVar11);
      iVar11 = iVar11 + 4;
    }
  }
  WVar8 = (WeaponFireArmKnown)(**(code **)(**(int **)(this + 0x14) + 0x160))();
  this[0x80] = WVar8;
  *(undefined4 *)(this + 0x84) = *(undefined4 *)(*(int *)(this + 0x14) + 0x240);
  return;
}


