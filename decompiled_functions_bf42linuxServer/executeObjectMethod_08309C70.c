// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08309C70


/* dice::ref2::world::(anonymous namespace)::ConsoleClass583::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass583::executeObjectMethod
          (ConsoleClass583 *this)

{
  int *piVar1;
  int iVar2;
  SupplyDepotTemplate *pSVar3;
  string *this_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 4) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar4 = **(undefined4 **)(this + 0x24);
    uVar5 = **(undefined4 **)(this + 0x28);
    uVar6 = **(undefined4 **)(this + 0x2c);
    this[0xa0] = (ConsoleClass583)0x0;
    this_00 = (string *)local_3c;
    std::string::string(this_00,(string *)local_2c);
    pSVar3 = (SupplyDepotTemplate *)getActiveTemplate(CID_SupplyDepotTemplate);
    SupplyDepotTemplate::addVehicleType(pSVar3,this_00,uVar4,uVar5,uVar6);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

