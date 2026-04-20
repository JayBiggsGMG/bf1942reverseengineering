// Original: getObjectsWithinRadius
// Cleaned: getObjectsWithinRadius
// Address: 0x085EAAD0


/* dice::bf::ai::BFEnvironment::getObjectsWithinRadius(std::vector<unsigned int,
   std::allocator<unsigned int> >&, float, dice::bf::ai::Bot const&, bool,
   dice::bf::ai::IAIInformationGridPredicate*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getObjectsWithinRadius
          (BFEnvironment *this,vector *param_1,float param_2,Bot *param_3,bool param_4,
          IAIInformationGridPredicate *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar2 = informationManager;
  uVar3 = (**(code **)(*(int *)param_3 + 0xd0))(param_3);
  if (((uVar3 & 0xffff) == 0) ||
     (iVar1 = *piVar2 + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar1 + -2) != uVar3 >> 0x10)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(iVar1 + -8);
  }
  if (piVar5 != (int *)0x0) {
    iVar1 = *(int *)this;
    uVar4 = (**(code **)(*(int *)param_3 + 0xd8))(param_3,param_4,param_5,piVar2);
    uVar4 = (**(code **)(*piVar5 + 0x1c))(piVar5,uVar4,uVar4,param_2,uVar4);
    (**(code **)(iVar1 + 0x48))(this,param_1,uVar4);
  }
  return;
}

