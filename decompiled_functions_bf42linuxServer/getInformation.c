// Original: getInformation
// Cleaned: getInformation
// Address: 0x085DF9E0


/* dice::bf::ai::AIObjectReal::getInformation(int) */

uint __thiscall dice::bf::ai::AIObjectReal::getInformation(AIObjectReal *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(this + param_1 * 4 + 0x2c);
  uVar3 = 0;
  if ((uVar2 & 0xffff) != 0) {
    iVar1 = *informationManager + (uVar2 & 0xffff) * 8;
    uVar3 = uVar2 >> 0x10;
    if (*(ushort *)(iVar1 + -2) == uVar3) {
      iVar1 = *(int *)(iVar1 + -8);
      goto LAB_085dfa1e;
    }
  }
  iVar1 = 0;
LAB_085dfa1e:
  if (iVar1 == 0) {
    (**(code **)(*(int *)this + 0x50))(this,param_1,uVar3,uVar3);
    uVar2 = *(uint *)(this + param_1 * 4 + 0x2c);
  }
  return uVar2;
}

