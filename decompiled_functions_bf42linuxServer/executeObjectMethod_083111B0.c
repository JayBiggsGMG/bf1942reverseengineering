// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083111B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass654::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass654::executeObjectMethod
          (ConsoleClass654 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  string local_7c [16];
  undefined4 local_6c;
  string local_68 [12];
  undefined4 local_5c;
  string local_58 [12];
  pair local_4c [16];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar3 = **(undefined4 **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass654)0x0;
    getActiveTemplate(CID_ControlPointTemplate);
    std::string::string((string *)local_3c,(string *)local_2c);
    std::string::string(local_7c,(string *)local_3c);
    local_6c = uVar3;
    std::string::string(local_68,local_7c);
    local_5c = local_6c;
    std::string::string(local_58,local_68);
    std::
    _Rb_tree<int,std::pair<int_const,std::string>,std::_Select1st<std::pair<int_const,std::string>>,std::less<int>,std::allocator<std::pair<int_const,std::string>>>
    ::insert_unique(local_4c);
    std::string::~string(local_58);
    std::string::~string(local_68);
    std::string::~string(local_7c);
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

