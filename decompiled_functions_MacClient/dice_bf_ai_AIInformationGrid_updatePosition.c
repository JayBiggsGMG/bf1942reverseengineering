/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::updatePosition
 * Entry: 0066e63c
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::updatePosition(unsigned int) */

void __thiscall
dice::bf::ai::AIInformationGrid::updatePosition(AIInformationGrid *this,uint param_1)

{
  InfoInfo *pIVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  double dVar5;
  uint uStack0000001c;
  uint local_40 [2];
  undefined8 local_38;
  undefined4 local_30;
  InfoInfo local_2c;
  
  if (((param_1 & 0xffff) == 0) ||
     (puVar3 = (undefined4 *)(*informationManager + ((param_1 & 0xffff) - 1) * 8),
     param_1 >> 0x10 != (uint)*(ushort *)(puVar3 + 1))) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)*puVar3;
  }
  if (piVar4 != (int *)0x0) {
    uStack0000001c = param_1;
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::find<unsigned_int>(local_40);
    (**(code **)(*piVar4 + 8))(piVar4);
    pIVar1 = *(InfoInfo **)(local_40[0] + 0x10);
    local_38 = *(undefined8 *)pIVar1;
    local_30 = *(undefined4 *)(pIVar1 + 8);
    local_2c = pIVar1[0xc];
    iVar2 = (**(code **)(*piVar4 + 0x1c))(piVar4);
    dVar5 = (double)*(float *)(iVar2 + 8);
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x1c))(piVar4);
    *(undefined4 *)pIVar1 = *puVar3;
    *(float *)(pIVar1 + 4) = (float)dVar5;
    updateElementInCells(this,uStack0000001c,(InfoInfo *)&local_38,pIVar1);
  }
  return;
}


