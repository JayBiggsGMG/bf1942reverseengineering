// Original: getStrategicPositionWithInRadius
// Cleaned: getStrategicPositionWithInRadius
// Address: 0x086103B0


/* dice::bf::ai::StrategicMap::getStrategicPositionWithInRadius(dice::bf::ai::MapPos const&,
   std::vector<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >&, float) */

void __regparm2
dice::bf::ai::StrategicMap::getStrategicPositionWithInRadius
          (MapPos *param_1,vector *param_2,float param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  MapPos *in_stack_00000008;
  int *in_stack_0000000c;
  float in_stack_00000010;
  
  if ((0.0 < in_stack_00000010) &&
     (iVar2 = getStrategicCellInfoNo((StrategicMap *)param_3,in_stack_00000008), iVar2 != -1)) {
    internalStrategicPositionWithInRadius
              (param_3,(((*(int *)(in_stack_00000008 + 8) >> 6) <<
                        ((byte)*(undefined4 *)((int)param_3 + 0x10) & 0x1f)) +
                       (*(int *)in_stack_00000008 >> 6)) * 0x10 + *(int *)((int)param_3 + 4));
    piVar3 = (int *)*in_stack_0000000c;
    if (piVar3 != (int *)in_stack_0000000c[1]) {
      do {
        pbVar1 = (byte *)((((piVar3[2] >> 6) << ((byte)*(undefined4 *)((int)param_3 + 0x10) & 0x1f))
                          + (*piVar3 >> 6)) * 0x10 + *(int *)((int)param_3 + 4) + 0xc);
        *pbVar1 = *pbVar1 & 0xf0;
        piVar3 = piVar3 + 3;
      } while (piVar3 != (int *)in_stack_0000000c[1]);
    }
  }
  return;
}

