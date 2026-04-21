/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::InformationDummy::InformationDummy
 * Entry: 00667ec4
 * Naming: semantic
 */


/* dice::bf::ai::InformationDummy::InformationDummy(dice::ref2::Pos3&, int, unsigned int) */

void __thiscall
dice::bf::ai::InformationDummy::InformationDummy
          (InformationDummy *this,Pos3 *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  Information::Information((Information *)this,(AIObject *)0x0,-1.0);
  *(undefined ***)this = &PTR__InformationDummy_00943030;
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x3c) = uVar1;
  *(undefined4 *)(this + 0x40) = uVar2;
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x44) = uVar3;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(float *)(this + 0x6c) = 1.0;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x74) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 1.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 1.0;
  *(float *)(this + 100) = 0.0;
  *(undefined4 *)(this + 0x7c) = uVar1;
  *(undefined4 *)(this + 0x80) = uVar2;
  *(undefined4 *)(this + 0x84) = uVar3;
  *(uint *)(this + 4) = param_3;
  *(int *)(this + 0x8c) = param_2;
  *(undefined4 *)(this + 0x10) = 0x40;
  return;
}


