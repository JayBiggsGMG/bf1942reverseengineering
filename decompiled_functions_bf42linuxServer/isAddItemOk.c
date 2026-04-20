// Original: isAddItemOk
// Cleaned: isAddItemOk
// Address: 0x0827EFD0


/* dice::ref2::world::BFSoldier::isAddItemOk(dice::ref2::world::IPlayerObject*, int) */

bool __thiscall
dice::ref2::world::BFSoldier::isAddItemOk(BFSoldier *this,IPlayerObject *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  string *psVar3;
  ostream *poVar4;
  bool bVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  bVar5 = false;
  if (param_1 != (IPlayerObject *)0x0) {
    iVar1 = *(int *)(this + 0x4c);
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_IItemObject);
    bVar5 = false;
    if (piVar2 != (int *)0x0) {
      if ((param_2 < 1) || (*(int *)(iVar1 + 0x2d4) <= param_2)) {
        param_2 = (**(code **)(*piVar2 + 0x2c))(piVar2);
      }
      if ((param_2 < 1) || (*(int *)(iVar1 + 0x2d4) <= param_2)) {
        psVar3 = (string *)
                 (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(*(int **)(param_1 + 0x4c));
        std::string::string((string *)local_11c,"",local_12c);
        std::string::string((string *)local_13c,"",local_14c);
        Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
        poVar4 = std::operator<<(local_fc,"isAddItemOk(), wrong index:");
        if (((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar4 + *(int *)(*(int *)poVar4 + -0xc) + 0xc) & 8) == 0)) {
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_2);
        }
        else {
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_2);
        }
        poVar4 = std::operator<<(poVar4," item:");
        std::operator<<(poVar4,psVar3);
        Debug::~Debug(local_10c);
        LOCK();
        piVar2 = (int *)(local_13c[0] + -4);
        iVar1 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        LOCK();
        piVar2 = (int *)(local_11c[0] + -4);
        iVar1 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
        }
      }
      bVar5 = *(int *)(param_2 * 4 + *(int *)(this + 0x3ac)) == -1;
    }
  }
  return bVar5;
}

