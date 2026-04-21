/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileKnown::setTime
 * Entry: 0066a3ac
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileKnown::setTime(float) */

void __thiscall dice::bf::ai::IPIMobileKnown::setTime(IPIMobileKnown *this,float param_1)

{
  AIObjectMobile *this_00;
  undefined4 *puVar2;
  int *piVar3;
  undefined8 uVar1;
  undefined4 uVar4;
  IPIMobileKnown IVar5;
  double dVar6;
  
  dVar6 = (double)param_1;
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  puVar2 = (undefined4 *)AIObjectMobile::getSpeed(this_00);
  uVar4 = puVar2[1];
  *(undefined4 *)(this + 8) = *puVar2;
  *(undefined4 *)(this + 0xc) = uVar4;
  *(undefined4 *)(this + 0x10) = puVar2[2];
  puVar2 = (undefined4 *)AIObjectMobile::getRotationalSpeed(this_00);
  uVar4 = puVar2[1];
  *(undefined4 *)(this + 0x14) = *puVar2;
  *(undefined4 *)(this + 0x18) = uVar4;
  *(undefined4 *)(this + 0x1c) = puVar2[2];
  *(float *)(this + 0x30) = (float)dVar6;
  piVar3 = (int *)AIObjectMobile::getSector(this_00);
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(this + 0x34) = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 4) + 0x30))();
    uVar4 = (**(code **)(*piVar3 + 0x58))(piVar3,uVar1);
    *(undefined4 *)(this + 0x34) = uVar4;
  }
  uVar4 = AIObjectMobile::getLastPassedPortal(this_00);
  *(undefined4 *)(this + 0x38) = uVar4;
  IVar5 = (IPIMobileKnown)AIObjectMobile::getValidPosition(this_00,(Pos3 *)(this + 0x20));
  this[0x2c] = IVar5;
  return;
}


