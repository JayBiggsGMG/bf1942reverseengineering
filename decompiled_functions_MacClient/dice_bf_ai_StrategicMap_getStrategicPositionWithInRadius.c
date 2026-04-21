/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::getStrategicPositionWithInRadius
 * Entry: 00655e30
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::getStrategicPositionWithInRadius(dice::bf::ai::MapPos const&,
   std::vector<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >&, float) */

void __thiscall
dice::bf::ai::StrategicMap::getStrategicPositionWithInRadius
          (StrategicMap *this,MapPos *param_1,vector *param_2,float param_3)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  
  dVar3 = (double)param_3;
  if ((0.0 < dVar3) && (iVar1 = getStrategicCellInfoNo(this,param_1), iVar1 != -1)) {
    internalStrategicPositionWithInRadius
              ((double)(float)(dVar3 * dVar3),this,
               (ulonglong)*(uint *)(this + 0xc) +
               ((ulonglong)(uint)((*(int *)(param_1 + 8) >> 6) << (*(uint *)(this + 0x18) & 0x3f)) +
                (longlong)(*(int *)param_1 >> 6) & 0xfffffff) * 0x10,param_1,*(undefined4 *)param_1,
               *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_2);
    for (piVar2 = *(int **)param_2; piVar2 != (int *)(*(int *)param_2 + *(int *)(param_2 + 4) * 0xc)
        ; piVar2 = piVar2 + 3) {
      iVar1 = *(int *)(this + 0xc) +
              (((piVar2[2] >> 6) << (*(uint *)(this + 0x18) & 0x3f)) + (*piVar2 >> 6)) * 0x10;
      *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) & 0xf0;
    }
  }
  return;
}


