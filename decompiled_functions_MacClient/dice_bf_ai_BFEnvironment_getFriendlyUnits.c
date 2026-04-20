/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getFriendlyUnits
 * Entry: 00671140
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getFriendlyUnits(std::vector<unsigned int, std::allocator<unsigned
   int> >&, dice::ref2::Pos3 const&, dice::bf::ai::Bot*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getFriendlyUnits
          (BFEnvironment *this,vector *param_1,Pos3 *param_2,Bot *param_3)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = (**(code **)(*(int *)param_3 + 0xd0))(param_3);
  if (((uVar3 & 0xffff) == 0) ||
     (piVar1 = (int *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar1 + 1))) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar2 != 0) {
    (**(code **)(*(int *)param_3 + 0xd8))(param_3);
    (**(code **)(*(int *)param_3 + 0xd8))(param_3);
    (**(code **)(*(int *)this + 0x48))(0x4044000000000000,this,param_1,param_2);
  }
  return;
}


