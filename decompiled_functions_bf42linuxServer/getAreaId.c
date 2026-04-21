// Original: getAreaId
// Cleaned: getAreaId
// Address: 0x084838E0


/* dice::bf::ai::AIPathfinding::getAreaId(unsigned int, unsigned int, dice::bf::ai::MapPos const&)
   const */

void __thiscall
dice::bf::ai::AIPathfinding::getAreaId
          (AIPathfinding *this,uint param_1,uint param_2,MapPos *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc);
  StrategicMap::StrategicCell::getStrategicCellInfoId
            ((StrategicCell *)
             ((((*(int *)(param_3 + 8) >> 6) << ((byte)*(undefined4 *)(iVar1 + 0xc5c4) & 0x1f)) +
              (*(int *)param_3 >> 6)) * 0x10 + *(int *)(iVar1 + 0xc5b8)),param_2);
  return;
}

