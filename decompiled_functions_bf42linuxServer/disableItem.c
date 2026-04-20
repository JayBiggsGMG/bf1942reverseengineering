// Original: disableItem
// Cleaned: disableItem
// Address: 0x0827F9E0


/* dice::ref2::world::BFSoldier::disableItem(char) */

void __thiscall dice::ref2::world::BFSoldier::disableItem(BFSoldier *this,char param_1)

{
  int *piVar1;
  ostream *this_00;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  allocator *paVar5;
  int iVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar6 = *(int *)(this + 0x4c);
  if ((param_1 < '\x01') || (iVar3 = (int)param_1, *(int *)(iVar6 + 0x2d4) <= iVar3)) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar4,paVar5,iVar6);
    this_00 = std::operator<<(local_fc,"disableItem(), wrong index:");
    if (((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 8) == 0)) {
      std::ostream::operator<<(this_00,(int)param_1);
    }
    else {
      std::ostream::operator<<(this_00,(int)param_1);
    }
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  else {
    iVar6 = *(int *)(iVar3 * 4 + *(int *)(this + 0x3ac));
    if (iVar6 != -1) {
      piVar2 = (int *)0x0;
      piVar1 = (int *)getWeaponFromId(this,iVar6);
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,0,0);
      }
      if (piVar2 == (int *)0x0) {
        *(undefined4 *)(iVar3 * 4 + *(int *)(this + 0x3ac)) = 0xffffffff;
      }
      else {
        iVar6 = piVar2[0x14];
        if (iVar6 != 0) {
          (**(code **)(*(int *)this + 0x84))(this,piVar2,iVar6,iVar6);
        }
        piVar1 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IItemObject,iVar3,iVar3);
        (**(code **)(*piVar1 + 0x28))(piVar1);
      }
    }
  }
  return;
}

