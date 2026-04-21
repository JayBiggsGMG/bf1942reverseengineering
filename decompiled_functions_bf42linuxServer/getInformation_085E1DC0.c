// Original: getInformation
// Cleaned: getInformation
// Address: 0x085E1DC0


/* dice::bf::ai::AIObjectShared::getInformation(int) */

uint __thiscall dice::bf::ai::AIObjectShared::getInformation(AIObjectShared *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x2c);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar1 = *informationManager + (uVar2 & 0xffff) * 8,
     (uint)*(ushort *)(iVar1 + -2) != uVar2 >> 0x10)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + -8);
  }
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x50))(this,param_1,uVar2,uVar2);
    uVar2 = *(uint *)(this + 0x2c);
  }
  return uVar2;
}

