// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x081E2350


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SimpleObject::handleUpdate(float, unsigned int) */

void __thiscall
dice::ref2::world::SimpleObject::handleUpdate(SimpleObject *this,float param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  ICompositeObject *pIVar7;
  undefined4 extraout_ECX;
  ushort uVar9;
  longdouble lVar10;
  uint uVar11;
  uint uVar12;
  float local_20;
  undefined2 uVar8;
  
  if ((param_2 & 4) != 0) {
    return;
  }
  iVar2 = *(int *)(this + 0x4c);
  piVar4 = (int *)(**(code **)(*(int *)this + 0x28))(this,0xc4a4,0xc4a4);
  if ((piVar4 != (int *)0x0) &&
     (cVar3 = (**(code **)(*piVar4 + 0x90))(piVar4,param_1,extraout_ECX,extraout_ECX), cVar3 == '\0'
     )) {
    return;
  }
  iVar5 = *(int *)(this + 0x50);
  if ((iVar5 != 0) && (piVar4 == (int *)0x0)) {
    return;
  }
  if (this[0xed] == (SimpleObject)0x0) {
    return;
  }
  if (*(char *)(iVar2 + 0x107) != '\0') {
    return;
  }
  if (this[0x100] == (SimpleObject)0x0) {
    this[0x100] = (SimpleObject)0x1;
    return;
  }
  iVar5 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,iVar5,iVar5);
  if ((iVar5 == 0) && (iVar5 = 0, *(int *)(this + 0x68) != 0)) {
    return;
  }
  fVar1 = *(float *)(this + 0xfc);
  uVar8 = (undefined2)((uint)iVar5 >> 0x10);
  uVar6 = CONCAT22(uVar8,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.0) << 0xe);
  if (fVar1 >= 0.0) {
    fVar1 = fVar1 - param_1;
    uVar9 = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
    uVar6 = CONCAT22(uVar8,uVar9);
    *(float *)(this + 0xfc) = fVar1;
    if ((char)(uVar9 >> 8) == '\0') {
      if (*(char *)(iVar2 + 0xd0) == '\0') goto LAB_081e25a3;
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        lVar10 = (longdouble)(**(code **)(iVar5 + 0x14))(piVar4);
        (**(code **)(iVar5 + 0x18))(piVar4,(float)lVar10);
        this[0x100] = (SimpleObject)0x0;
        uVar6 = *(undefined4 *)(iVar2 + 0xc4);
        *(undefined4 *)(this + 0xfc) = uVar6;
        this[0xee] = (SimpleObject)0x0;
        this[0xed] = (SimpleObject)0x0;
      }
    }
    if (*(char *)(iVar2 + 200) == '\0') {
      return;
    }
    local_20 = *(float *)(iVar2 + 0xc4) - *(float *)(iVar2 + 0xcc);
    if (*(float *)(this + 0xfc) < local_20) {
      local_20 = *(float *)(this + 0xfc) / local_20;
      if (local_20 <= 0.0) {
        return;
      }
      uVar9 = (ushort)(local_20 < 1.0) << 8 | (ushort)NAN(local_20) << 10 |
              (ushort)(local_20 == 1.0) << 0xe;
      if ((char)(uVar9 >> 8) == '\0') {
        local_20 = 1.0;
      }
      DistCompareLodSelector2::m_comparisonLodSelectorValue = 1;
      uVar11 = CID_LodObjectTemplate;
      uVar12 = CID_PlayerControlObjectTemplate;
      pIVar7 = (ICompositeObject *)
               (**(code **)(*(int *)this + 0x7c))
                         (this,CID_LodObjectTemplate,CID_PlayerControlObjectTemplate,
                          CONCAT22((short)((uint)uVar6 >> 0x10),uVar9));
      piVar4 = (int *)internalFindFirstChildOfCID(pIVar7,uVar11,uVar12);
      if (piVar4 == (int *)0x0) {
        if (*(int *)(this + 0x50) != 0) {
          DistCompareLodSelector2::m_comparisonLodSelectorValue = 0;
          return;
        }
        piVar4 = *(int **)(this + 0x5c);
      }
      else {
        iVar5 = (**(code **)(*piVar4 + 0x7c))(piVar4);
        if (iVar5 == 0) {
          DistCompareLodSelector2::m_comparisonLodSelectorValue = 0;
          return;
        }
        piVar4 = *(int **)(iVar5 + 0x5c);
      }
      if ((piVar4 != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,geom::IID_IStandardMesh,iVar2,iVar2),
         piVar4 != (int *)0x0)) {
        local_20 = local_20 * _DAT_08674ba0;
        (**(code **)(*piVar4 + 0x34))(piVar4,(short)ROUND(local_20) & 0xff,piVar4,piVar4);
        this[0x101] = SUB21((short)ROUND(local_20),0);
      }
      DistCompareLodSelector2::m_comparisonLodSelectorValue = 0;
      return;
    }
    return;
  }
LAB_081e25a3:
  (**(code **)(*bf::game + 0x54))(bf::game,this,uVar6,uVar6);
  return;
}

