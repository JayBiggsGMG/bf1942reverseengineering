/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getHardware
 * Entry: 00671270
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getHardware(std::vector<unsigned int, std::allocator<unsigned int>
   >&, dice::ref2::Pos3 const&, dice::bf::ai::Bot*) const */

undefined8 __thiscall
dice::bf::ai::BFEnvironment::getHardware
          (BFEnvironment *this,vector *param_1,Pos3 *param_2,Bot *param_3)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar2 = (**(code **)(*(int *)param_3 + 0xd0))(param_3);
  if (((uVar2 & 0xffff) == 0) ||
     (piVar1 = (int *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar1 + 1))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar1;
  }
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    (**(code **)(*(int *)param_3 + 0xd8))(param_3);
    uVar4 = (**(code **)(*(int *)this + 0x20))(0x4049000000000000,this,param_1,param_2);
  }
  return uVar4;
}


