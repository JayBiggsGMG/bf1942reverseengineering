// Original: sortFaceInClusters
// Cleaned: sortFaceInClusters
// Address: 0x08381000


/* dice::ref2::geom::ToolUVCord::sortFaceInClusters() */

void __thiscall dice::ref2::geom::ToolUVCord::sortFaceInClusters(ToolUVCord *this)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  longdouble lVar6;
  int local_e8;
  float local_84;
  int local_80;
  
  iVar5 = 0;
  pvVar1 = operator_new__(*(uint *)(this + 8));
  *(void **)this = pvVar1;
  iVar3 = *(int *)(this + 8);
  if (0 < iVar3) {
    do {
      *(undefined1 *)(iVar5 + *(int *)this) = 1;
      iVar5 = iVar5 + 1;
      iVar3 = *(int *)(this + 8);
    } while (iVar5 < iVar3);
  }
  while( true ) {
    iVar5 = 0;
    local_84 = 0.0;
    local_80 = -1;
    if (0 < iVar3) {
      local_e8 = 0;
      do {
        if (*(char *)(iVar5 + *(int *)this) != '\0') {
          puVar4 = (undefined4 *)(local_e8 + *(int *)(this + 0x14));
          lVar6 = (longdouble)
                  calcSizeOfPoly(this,*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5],
                                 puVar4[6],puVar4[7],puVar4[8]);
          if (lVar6 <= (longdouble)local_84) {
            iVar3 = *(int *)(this + 8);
          }
          else {
            local_84 = (float)lVar6;
            iVar3 = *(int *)(this + 8);
            local_80 = iVar5;
          }
        }
        iVar5 = iVar5 + 1;
        local_e8 = local_e8 + 0x24;
      } while (iVar5 < iVar3);
    }
    if (local_80 == -1) break;
    piVar2 = operator_new(0x34);
    iVar3 = std::__default_alloc_template<true,0>::allocate(0xc);
    *piVar2 = iVar3;
    *(int *)iVar3 = iVar3;
    *(int *)(*piVar2 + 4) = *piVar2;
    *(int **)(this + 0x34) = piVar2;
    iVar3 = **(int **)(this + 0x2c);
    piVar2 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
    if (piVar2 != (int *)0xfffffff8) {
      piVar2[2] = *(int *)(this + 0x34);
    }
    *piVar2 = iVar3;
    piVar2[1] = *(int *)(iVar3 + 4);
    **(undefined4 **)(iVar3 + 4) = piVar2;
    *(int **)(iVar3 + 4) = piVar2;
    *(int **)(this + 0x30) = piVar2;
    iVar3 = **(int **)piVar2[2];
    piVar2 = (int *)std::
                    __simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar2 != (int *)0xfffffff8) {
      *(short *)(piVar2 + 2) = (short)local_80;
    }
    *piVar2 = iVar3;
    piVar2[1] = *(int *)(iVar3 + 4);
    **(undefined4 **)(iVar3 + 4) = piVar2;
    *(int **)(iVar3 + 4) = piVar2;
    *(undefined1 *)(local_80 + *(int *)this) = 0;
    iVar3 = *(int *)(*(int *)(this + 0x30) + 8);
    local_80 = local_80 * 0x24;
    puVar4 = (undefined4 *)(local_80 + *(int *)(this + 0x14));
    iVar5 = getAxel(this,*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5],puVar4[6],
                    puVar4[7],puVar4[8]);
    *(int *)(iVar3 + 0x2c) = iVar5;
    puVar4 = (undefined4 *)(local_80 + *(int *)(this + 0x14));
    calcMinMax(this,*puVar4,puVar4[1],puVar4[2],puVar4[3],puVar4[4],puVar4[5],puVar4[6],puVar4[7],
               puVar4[8],iVar5,0);
    calcLeafOnEdge(this,(Vec3 *)(local_80 + *(int *)(this + 0x14)),
                   (Vec3 *)(local_80 + *(int *)(this + 0x14)) + 0xc,iVar5);
    calcLeafOnEdge(this,(Vec3 *)(local_80 + *(int *)(this + 0x14) + 0xc),
                   (Vec3 *)(local_80 + *(int *)(this + 0x14) + 0x18),iVar5);
    calcLeafOnEdge(this,(Vec3 *)(local_80 + *(int *)(this + 0x14)) + 0x18,
                   (Vec3 *)(local_80 + *(int *)(this + 0x14)),iVar5);
    iVar3 = *(int *)(this + 8);
  }
  operator_delete(*(void **)this);
  return;
}

