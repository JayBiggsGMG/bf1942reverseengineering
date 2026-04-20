/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getControlPointInfo
 * Entry: 00673d74
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getControlPointInfo(int, dice::ref2::Vec3&, float&) */

void __thiscall
dice::bf::ai::BFEnvironment::getControlPointInfo
          (BFEnvironment *this,int param_1,Vec3 *param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ControlPoint *this_00;
  int *piVar3;
  undefined4 *puVar4;
  double dVar5;
  
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0x7c))();
  this_00 = *(ControlPoint **)(*piVar3 + param_1 * 4);
  puVar4 = (undefined4 *)(**(code **)(*(int *)this_00 + 0x30))(this_00);
  uVar1 = puVar4[2];
  uVar2 = puVar4[1];
  *(undefined4 *)param_2 = *puVar4;
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 8) = uVar1;
  dVar5 = (double)ref2::world::ControlPoint::getRadius(this_00);
  *param_3 = (float)dVar5;
  return;
}


