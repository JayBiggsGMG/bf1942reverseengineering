/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchWaterCell::setPosition
 * Entry: 002e0ba0
 * Naming: semantic
 */


/* dice::ref2::geom::PatchWaterCell::setPosition(int, int, dice::ref2::Vec3 const&, float, float) */

void dice::ref2::geom::PatchWaterCell::setPosition
               (int param_1,int param_2,Vec3 *param_3,float param_4,float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *in_r6;
  undefined8 local_10;
  undefined8 local_8;
  
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    DAT_00975218 = 0;
    DAT_00975220 = 0x3f800000;
    DAT_00975208 = 0;
    DAT_00975210 = 0x3f80000000000000;
    DAT_009751f8 = 0x3f800000;
    DAT_00975200 = 0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  uVar3 = DAT_009751f0;
  uVar1 = *in_r6;
  *(undefined8 *)(param_1 + 0xc) = BaseMatrix4<float>::getIdentity()::identity;
  uVar4 = DAT_009751f8;
  *(undefined8 *)(param_1 + 0x14) = uVar3;
  uVar3 = DAT_00975200;
  *(undefined8 *)(param_1 + 0x1c) = uVar4;
  uVar5 = DAT_00975220;
  uVar4 = DAT_00975208;
  *(undefined8 *)(param_1 + 0x24) = uVar3;
  uVar3 = DAT_00975210;
  uVar2 = in_r6[1];
  *(undefined8 *)(param_1 + 0x2c) = uVar4;
  local_8 = CONCAT44(in_r6[2],(int)uVar5);
  local_10 = CONCAT44(uVar1,uVar2);
  *(undefined8 *)(param_1 + 0x34) = uVar3;
  *(undefined8 *)(param_1 + 0x3c) = local_10;
  *(undefined8 *)(param_1 + 0x44) = local_8;
  *(int *)param_1 = param_2;
  *(Vec3 **)(param_1 + 4) = param_3;
  return;
}


