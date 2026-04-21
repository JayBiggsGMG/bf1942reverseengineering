// Original: createNewCategory
// Cleaned: createNewCategory
// Address: 0x0864EC60


/* dice::bf::ai::AIStrategicObjectManager::createNewCategory(std::string const&) */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::createNewCategory
          (AIStrategicObjectManager *this,string *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *pvVar5;
  int iVar6;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_2c;
  int local_28;
  
  iVar6 = *(int *)(this + 0x4c) - *(int *)(this + 0x48) >> 2;
  uVar3 = iVar6 + 1;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  local_2c = &DAT_0871273c;
  uVar2 = *(int *)(this + 0x4c) - *(int *)(this + 0x48) >> 2;
  if (uVar3 < uVar2) {
    std::vector<std::string,std::allocator<std::string>>::erase
              (local_40,(vector<std::string,std::allocator<std::string>> *)(this + 0x48),
               *(int *)(this + 0x48) + uVar3 * 4,*(undefined4 *)(this + 0x4c));
  }
  else {
    std::vector<std::string,std::allocator<std::string>>::_M_fill_insert
              ((vector<std::string,std::allocator<std::string>> *)(this + 0x48),
               *(undefined4 *)(this + 0x4c),uVar3 - uVar2,&local_2c);
  }
  std::string::~string((string *)&local_2c);
  std::string::assign((string *)(iVar6 * 4 + *(int *)(this + 0x48)));
  std::string::string((string *)&local_2c,param_1);
  local_28 = iVar6;
  std::string::string((string *)&local_5c,(string *)&local_2c);
  local_58 = local_28;
  std::
  _Rb_tree<std::string,std::pair<std::string_const,int>,std::_Select1st<std::pair<std::string_const,int>>,std::less<std::string>,std::allocator<std::pair<std::string_const,int>>>
  ::insert_unique((pair *)&local_3c);
  LOCK();
  piVar1 = (int *)(local_5c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
  }
  uVar3 = iVar6 + 1;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  iVar4 = *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2;
  if (uVar3 < (uint)(iVar4 * -0x55555555)) {
    std::
    vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::erase(local_40,(vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
                      *)(this + 0x10),*(int *)(this + 0x10) + uVar3 * 0xc,
            *(undefined4 *)(this + 0x14));
  }
  else {
    std::
    vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
    ::_M_fill_insert((vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>
                      *)(this + 0x10),*(undefined4 *)(this + 0x14),uVar3 + iVar4 * 0x55555555,
                     &local_3c);
  }
  std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
  ~vector((vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
           *)&local_3c);
  pvVar5 = (vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
            *)(iVar6 * 0xc + *(int *)(this + 0x10));
  uVar2 = *(int *)(this + 8) - *(int *)(this + 4) >> 2;
  iVar6 = *(int *)(pvVar5 + 4);
  uVar3 = iVar6 - *(int *)pvVar5 >> 2;
  local_60 = 0;
  if (uVar2 < uVar3) {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    erase(local_40,pvVar5,*(int *)pvVar5 + uVar2 * 4,iVar6);
  }
  else {
    std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
    _M_fill_insert(pvVar5,iVar6,uVar2 - uVar3,&local_60);
  }
  return;
}

