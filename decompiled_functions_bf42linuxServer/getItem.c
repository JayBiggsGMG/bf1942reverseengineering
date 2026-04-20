// Original: getItem
// Cleaned: getItem
// Address: 0x0827FBA0


/* dice::ref2::world::BFSoldier::getItem(int) */

int __thiscall dice::ref2::world::BFSoldier::getItem(BFSoldier *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  allocator *paVar7;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if ((param_1 < 1) ||
     ((uint)(*(int *)(this + 0x3b0) - *(int *)(this + 0x3ac) >> 2) <= (uint)param_1)) {
    iVar2 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(this + 0x3ac) + param_1 * 4);
    iVar2 = 0;
    if (iVar1 != -1) {
      piVar3 = (int *)getWeaponFromId(this,iVar1);
      uVar5 = 0;
      if (piVar3 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerObject,this,this);
      }
      uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar2 = (int)uVar5;
      if (iVar2 == 0) {
        std::string::string((string *)local_11c,"",local_12c);
        paVar7 = local_14c;
        puVar6 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar7);
        Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar6,paVar7,uVar4);
        std::operator<<(local_fc,"getItem() child not found");
        Debug::~Debug(local_10c);
        LOCK();
        piVar3 = (int *)(local_13c[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        LOCK();
        piVar3 = (int *)(local_11c[0] + -4);
        iVar1 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
        }
      }
    }
  }
  return iVar2;
}

