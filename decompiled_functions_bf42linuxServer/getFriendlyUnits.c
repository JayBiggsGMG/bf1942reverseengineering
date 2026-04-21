// Original: getFriendlyUnits
// Cleaned: getFriendlyUnits
// Address: 0x085E9EC0


/* dice::bf::ai::BFEnvironment::getFriendlyUnits(std::vector<unsigned int, std::allocator<unsigned
   int> >&, dice::ref2::Pos3 const&, dice::bf::ai::Bot*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getFriendlyUnits
          (BFEnvironment *this,vector *param_1,Pos3 *param_2,Bot *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *__src;
  undefined4 uVar4;
  vector *pvVar5;
  undefined **local_2c;
  undefined4 local_28;
  
  piVar1 = informationManager;
  uVar2 = (**(code **)(*(int *)param_3 + 0xd0))(param_3);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar3 = *piVar1 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar2 >> 0x10)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + -8);
  }
  __src = *(void **)(param_1 + 4);
  uVar4 = 0;
  uVar2 = (int)__src - (int)*(void **)param_1;
  pvVar5 = param_1;
  memmove(*(void **)param_1,__src,0);
  *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) - (uVar2 & 0xfffffffc);
  if (iVar3 != 0) {
    local_28 = (**(code **)(*(int *)param_3 + 0xd8))(param_3,__src,uVar4,pvVar5);
    local_2c = &PTR_includeInformation_0870f040;
    iVar3 = *(int *)this;
    uVar4 = (**(code **)(*(int *)param_3 + 0xd8))(param_3,1,&local_2c);
    (**(code **)(iVar3 + 0x48))(this,param_1,param_2,0x42200000,uVar4);
  }
  return;
}

