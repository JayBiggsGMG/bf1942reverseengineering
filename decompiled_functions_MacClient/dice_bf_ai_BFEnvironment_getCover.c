/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getCover
 * Entry: 00673444
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getCover(dice::bf::ai::Bot const&, std::vector<unsigned int,
   std::allocator<unsigned int> >&) const */

void __thiscall
dice::bf::ai::BFEnvironment::getCover(BFEnvironment *this,Bot *param_1,vector *param_2)

{
  int *piVar1;
  uint *puVar2;
  ulonglong uVar3;
  int iVar4;
  double dVar5;
  
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if ((uVar3 & 0xffff) != 0) {
    puVar2 = (uint *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar3 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(puVar2 + 1)) {
      uVar3 = (ulonglong)*puVar2;
      goto LAB_006734cc;
    }
  }
  uVar3 = 0;
LAB_006734cc:
  if (uVar3 == 0xffffffffffffffdc) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)((int)uVar3 + 0x2c);
  }
  if (iVar4 != 0) {
    piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x20);
    iVar4 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
    dVar5 = (double)*(float *)(*(int *)(iVar4 + 0x14) + 0x14);
    (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    (**(code **)(*(int *)this + 0x44))(dVar5,this,param_2);
    (**(code **)(*(int *)param_1 + 0xd8))(param_1);
    (**(code **)(*(int *)this + 0x44))(dVar5,this,param_2);
  }
  return;
}


