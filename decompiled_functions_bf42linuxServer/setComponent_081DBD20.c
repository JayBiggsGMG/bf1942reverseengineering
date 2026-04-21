// Original: setComponent
// Cleaned: setComponent
// Address: 0x081DBD20


/* dice::ref2::world::ObjectTemplate::setComponent(unsigned int, dice::ref2::IBase*) */

void __thiscall
dice::ref2::world::ObjectTemplate::setComponent(ObjectTemplate *this,uint param_1,IBase *param_2)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  ObjectTemplate *pOVar4;
  ObjectTemplate *pOVar5;
  uint *puVar6;
  uint local_8c [4];
  int *local_7c;
  uint local_6c;
  undefined4 local_68 [3];
  uint local_5c;
  uint local_4c [4];
  uint local_3c;
  uint local_2c [7];
  
  puVar6 = &param_1;
  pOVar4 = this + 0x18;
  pOVar5 = pOVar4;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
  ::lower_bound(local_2c);
  bVar2 = false;
  local_3c = *(uint *)(this + 0x18);
  if ((local_2c[0] == local_3c) || (param_1 < *(uint *)(local_2c[0] + 0x10))) {
    bVar2 = true;
  }
  if (bVar2) {
    local_6c = param_1;
    puVar6 = local_8c;
    local_5c = local_2c[0];
    local_8c[0] = local_2c[0];
    local_7c = (int *)0x0;
    local_68[0] = 0;
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
    ::insert_unique(local_4c,pOVar4,puVar6,&local_6c);
    local_2c[0] = local_4c[0];
    SmartPtr<dice::ref2::IBase>::~SmartPtr((SmartPtr<dice::ref2::IBase> *)local_68);
    pOVar5 = pOVar4;
    if (local_7c != (int *)0x0) {
      (**(code **)(*local_7c + 4))(local_7c);
      pOVar5 = pOVar4;
    }
  }
  uVar3 = local_2c[0];
  piVar1 = *(int **)(local_2c[0] + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1,pOVar5,puVar6);
    *(undefined4 *)(uVar3 + 0x14) = 0;
  }
  *(IBase **)(uVar3 + 0x14) = param_2;
  if (param_2 != (IBase *)0x0) {
    (*(code *)**(undefined4 **)param_2)(param_2);
  }
  return;
}

