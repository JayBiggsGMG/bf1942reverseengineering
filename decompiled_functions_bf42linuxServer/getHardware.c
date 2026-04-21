// Original: getHardware
// Cleaned: getHardware
// Address: 0x085EA010


/* dice::bf::ai::BFEnvironment::getHardware(std::vector<unsigned int, std::allocator<unsigned int>
   >&, dice::ref2::Pos3 const&, dice::bf::ai::Bot*) const */

longdouble __thiscall
dice::bf::ai::BFEnvironment::getHardware
          (BFEnvironment *this,vector *param_1,Pos3 *param_2,Bot *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  longdouble lVar7;
  
  piVar2 = informationManager;
  uVar3 = (**(code **)(*(int *)param_3 + 0xd0))(param_3);
  iVar6 = *piVar2;
  if (((uVar3 & 0xffff) == 0) ||
     (iVar6 = iVar6 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar6 + -2) != uVar3 >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar6 + -8);
  }
  lVar7 = (longdouble)0;
  if (iVar4 != 0) {
    iVar1 = *(int *)this;
    uVar5 = (**(code **)(*(int *)param_3 + 0xd8))(param_3,iVar4,iVar6,iVar6);
    lVar7 = (longdouble)(**(code **)(iVar1 + 0x20))(this,param_1,param_2,0x42480000,uVar5);
  }
  return lVar7;
}

