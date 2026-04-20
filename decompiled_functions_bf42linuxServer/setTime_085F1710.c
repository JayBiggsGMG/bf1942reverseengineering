// Original: setTime
// Cleaned: setTime
// Address: 0x085F1710


/* dice::bf::ai::IPIMobileKnown::setTime(float) */

void __thiscall dice::bf::ai::IPIMobileKnown::setTime(IPIMobileKnown *this,float param_1)

{
  int iVar1;
  IPIMobileKnown IVar2;
  AIObjectMobile *this_00;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  puVar3 = (undefined4 *)AIObjectMobile::getSpeed(this_00);
  *(undefined4 *)(this + 8) = *puVar3;
  *(undefined4 *)(this + 0xc) = puVar3[1];
  *(undefined4 *)(this + 0x10) = puVar3[2];
  puVar3 = (undefined4 *)AIObjectMobile::getRotationalSpeed(this_00);
  *(undefined4 *)(this + 0x14) = *puVar3;
  *(undefined4 *)(this + 0x18) = puVar3[1];
  *(undefined4 *)(this + 0x1c) = puVar3[2];
  *(float *)(this + 0x30) = param_1;
  piVar4 = (int *)AIObjectMobile::getSector(this_00);
  if (piVar4 == (int *)0x0) {
    *(undefined4 *)(this + 0x34) = 0xffffffff;
  }
  else {
    iVar1 = *piVar4;
    uVar5 = (**(code **)(**(int **)(this + 4) + 0x30))(*(int **)(this + 4));
    uVar5 = (**(code **)(iVar1 + 0x58))(piVar4,uVar5);
    *(undefined4 *)(this + 0x34) = uVar5;
  }
  uVar5 = AIObjectMobile::getLastPassedPortal(this_00);
  *(undefined4 *)(this + 0x38) = uVar5;
  IVar2 = (IPIMobileKnown)AIObjectMobile::getValidPosition(this_00,this + 0x20);
  this[0x2c] = IVar2;
  return;
}

