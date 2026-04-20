/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getEnemyObjects
 * Entry: 006735c4
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getEnemyObjects(std::vector<unsigned int, std::allocator<unsigned
   int> >&, dice::bf::ai::Bot*, float) const */

void __thiscall
dice::bf::ai::BFEnvironment::getEnemyObjects
          (BFEnvironment *this,vector *param_1,Bot *param_2,float param_3)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  double dVar4;
  
  dVar4 = (double)param_3;
  uVar2 = (**(code **)(*(int *)param_2 + 0xd0))(param_2);
  if (((uVar2 & 0xffff) == 0) ||
     (piVar1 = (int *)(*informationManager + (int)(((uVar2 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar2 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar1 + 1))) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar1;
  }
  if (dVar4 < 0.0) {
    if ((*(uint *)(iVar3 + 4) & 0x10) == 0) {
      dVar4 = 75.0;
    }
    else {
      dVar4 = 600.0;
    }
  }
  (**(code **)(*(int *)param_2 + 0xd8))(param_2);
  (**(code **)(*(int *)this + 0x44))(dVar4,this,param_1);
  return;
}


