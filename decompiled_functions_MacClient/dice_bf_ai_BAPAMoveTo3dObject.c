/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3dObject::BAPAMoveTo3dObject
 * Entry: 006e2ac0
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo3dObject::BAPAMoveTo3dObject(unsigned int, float, float, float, float,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPAMoveTo3dObject::BAPAMoveTo3dObject
          (BAPAMoveTo3dObject *this,uint param_1,float param_2,float param_3,float param_4,
          float param_5,BAPCondition *param_6,ulonglong param_7,int param_8)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int in_r9;
  undefined4 in_r10;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_00944644;
  *(uint *)(this + 0x14) = param_1;
  *(float *)(this + 0x18) = param_2;
  *(float *)(this + 0x1c) = param_3;
  *(float *)(this + 0x20) = param_4;
  *(int *)(this + 0x24) = in_r9;
  *(float *)(this + 0x34) = 0.0;
  *(float *)(this + 0x38) = 0.0;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = param_5;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 0.0;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x78) = 0.0;
  *(undefined4 *)(this + 0x10) = in_stack_0000003c;
  *(undefined4 *)(this + 0xc) = in_stack_00000038;
  *(undefined4 *)(this + 8) = in_r10;
  *(BAPAMoveTo3dObject **)(in_r9 + 4) = this;
  uVar1 = *(uint *)(this + 0x14);
  if (((uVar1 & 0xffff) == 0) ||
     (piVar2 = (int *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
     uVar1 >> 0x10 != (uint)*(ushort *)(piVar2 + 1))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar2;
  }
  if (iVar3 != 0) {
    this[0x74] = (BAPAMoveTo3dObject)((byte)(*(uint *)(iVar3 + 0x10) >> 2) & 1);
  }
  *(float *)(this + 0x68) = 1.0;
  *(float *)(this + 0x6c) = 0.0;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 1.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 1.0;
  *(float *)(this + 0x58) = 0.0;
  return;
}


