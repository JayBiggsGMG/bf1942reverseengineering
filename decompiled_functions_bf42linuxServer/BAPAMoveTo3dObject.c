// Original: BAPAMoveTo3dObject
// Cleaned: BAPAMoveTo3dObject
// Address: 0x085487A0


/* dice::bf::ai::BAPAMoveTo3dObject::BAPAMoveTo3dObject(unsigned int, float, float, float, float,
   dice::bf::ai::BAPCondition*, unsigned long long, int) */

void __thiscall
dice::bf::ai::BAPAMoveTo3dObject::BAPAMoveTo3dObject
          (BAPAMoveTo3dObject *this,uint param_1,float param_2,float param_3,float param_4,
          float param_5,BAPCondition *param_6,ulonglong param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_execute_0870b9a8;
  *(uint *)(this + 0x14) = param_1;
  *(float *)(this + 0x18) = param_2;
  *(float *)(this + 0x1c) = param_3;
  *(float *)(this + 0x20) = param_4;
  *(BAPCondition **)(this + 0x24) = param_6;
  *(float *)(this + 0x44) = param_5;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(int *)(this + 0x10) = param_8;
  *(ulonglong *)(this + 8) = param_7;
  *(undefined4 *)(this + 0x78) = 0;
  *(BAPAMoveTo3dObject **)(param_6 + 4) = this;
  uVar2 = *(uint *)(this + 0x14) & 0xffff;
  if ((uVar2 == 0) ||
     (iVar1 = *informationManager + uVar2 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(this + 0x14) >> 0x10)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + -8);
  }
  if (iVar1 != 0) {
    this[0x74] = (BAPAMoveTo3dObject)((byte)(*(uint *)(iVar1 + 0x10) >> 2) & 1);
  }
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x3f800000;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x54) = 0x3f800000;
  return;
}

