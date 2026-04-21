// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C9EC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass110::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass110::executeObjectMethod
          (ConsoleClass110 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  string *this_00;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_4c [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    uVar5 = **(undefined4 **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    puVar3 = *(undefined4 **)(this + 0x28);
    local_3c = *puVar3;
    local_38 = puVar3[1];
    local_34 = puVar3[2];
    this[0xa0] = (ConsoleClass110)0x0;
    this_00 = (string *)local_4c;
    std::string::string(this_00,(string *)local_2c);
    uVar6 = local_3c;
    uVar7 = local_38;
    uVar8 = local_34;
    uVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
    SimpleObjectTemplate::addArmorEffect(uVar4,uVar5,this_00,uVar6,uVar7,uVar8);
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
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

