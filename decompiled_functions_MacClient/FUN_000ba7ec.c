/*
 * Program: Battlefield 1942
 * Function: FUN_000ba7ec
 * Entry: 000ba7ec
 * Naming: address-based
 */


undefined8 FUN_000ba7ec(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x1c) == 5) {
    fVar1 = **(float **)(param_1 + 0x30);
    fVar2 = **(float **)(param_1 + 0x24);
    fVar3 = **(float **)(param_1 + 0x28);
    fVar4 = **(float **)(param_1 + 0x2c);
    uVar5 = **(uint **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    dice::ref2::world::WheelTrackDB::setMaterialTrigLevels
              ((WheelTrackDB *)&dice::ref2::world::gWheelTrackDB,uVar5,fVar2,fVar3,fVar4,fVar1);
  }
  return 0;
}


