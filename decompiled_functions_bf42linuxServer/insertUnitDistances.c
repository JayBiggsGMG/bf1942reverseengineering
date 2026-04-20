// Original: insertUnitDistances
// Cleaned: insertUnitDistances
// Address: 0x08647510


/* dice::bf::ai::AIStrategicArea::insertUnitDistances(int, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::insertUnitDistances(AIStrategicArea *this,int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined4 *local_4c;
  int *local_3c;
  int local_2c;
  int local_28;
  int local_24;
  
  AreaDistanceInfo::AreaDistanceInfo((AreaDistanceInfo *)&local_2c);
  local_4c = (undefined4 *)**(undefined4 **)(this + param_1 * 4 + 0x178);
  local_3c = (int *)**(int **)(*(int *)(this + param_1 * 4 + 0x160) + param_2 * 4);
  bVar6 = (byte)param_2;
  if (local_3c != *(int **)(param_2 * 4 + *(int *)(this + param_1 * 4 + 0x160))) {
    do {
      for (; ((float)local_4c[4] < (float)local_3c[2] &&
             (local_4c != *(undefined4 **)(this + param_1 * 4 + 0x178)));
          local_4c = (undefined4 *)*local_4c) {
      }
      if (local_4c == *(undefined4 **)(this + param_1 * 4 + 0x178)) break;
      fVar1 = (float)local_4c[4];
      fVar2 = (float)local_3c[2];
      if ((byte)(fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8)) == 0x40) {
        local_4c[2] = local_4c[2] | 1 << (bVar6 & 0x1f);
      }
      else {
        local_24 = local_3c[2];
        local_28 = local_3c[3];
        local_2c = 1 << (bVar6 & 0x1f);
        puVar5 = (undefined4 *)
                 std::
                 __simple_alloc<std::_List_node<dice::bf::ai::AreaDistanceInfo>,std::__default_alloc_template<true,0>>
                 ::allocate(1);
        if ((AreaDistanceInfo *)(puVar5 + 2) != (AreaDistanceInfo *)0x0) {
          AreaDistanceInfo::AreaDistanceInfo
                    ((AreaDistanceInfo *)(puVar5 + 2),(AreaDistanceInfo *)&local_2c);
        }
        *puVar5 = local_4c;
        puVar5[1] = local_4c[1];
        *(undefined4 **)local_4c[1] = puVar5;
        local_4c[1] = puVar5;
      }
      local_3c = (int *)*local_3c;
    } while (local_3c != (int *)*(int *)(*(int *)(this + param_1 * 4 + 0x160) + param_2 * 4));
  }
  if (local_3c != *(int **)(*(int *)(this + param_1 * 4 + 0x160) + param_2 * 4)) {
    do {
      local_24 = local_3c[2];
      local_28 = local_3c[3];
      iVar3 = *(int *)(this + param_1 * 4 + 0x178);
      local_2c = 1 << (bVar6 & 0x1f);
      piVar4 = (int *)std::
                      list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
                      ::_M_create_node((list<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
                                        *)(this + param_1 * 4 + 0x178),(AreaDistanceInfo *)&local_2c
                                      );
      *piVar4 = iVar3;
      piVar4[1] = *(int *)(iVar3 + 4);
      **(undefined4 **)(iVar3 + 4) = piVar4;
      *(int **)(iVar3 + 4) = piVar4;
      local_3c = (int *)*local_3c;
    } while (local_3c != *(int **)(*(int *)(this + param_1 * 4 + 0x160) + param_2 * 4));
  }
  return;
}

