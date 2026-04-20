// Original: getClassList
// Cleaned: getClassList
// Address: 0x081725F0


/* dice::bf::BFSpawnSystemModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::bf::BFSpawnSystemModule::getClassList(BFSpawnSystemModule *this,vector *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_5c;
  int local_58;
  code *local_54;
  int local_4c [4];
  int local_3c [4];
  undefined4 local_2c;
  int local_28;
  code *local_24;
  
  std::string::string((string *)local_3c,"dice.bf.BFSpawnPoint",(allocator *)local_4c);
  local_2c = ref2::world::CID_BFSpawnPointTemplate;
  std::string::string((string *)&local_28,(string *)local_3c);
  local_24 = BFSpawnPointTemplate::create;
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 == *(undefined4 **)(param_1 + 8)) {
    std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::_M_insert_aux
              ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
               puVar2,&local_2c,puVar2);
  }
  else {
    iVar3 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_2c;
      std::string::string((string *)(puVar2 + 1),(string *)&local_28);
      puVar2[2] = local_24;
      iVar3 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar3 + 0xc;
  }
  LOCK();
  piVar1 = (int *)(local_28 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"dice.bf.BFSpawnPointManager",(allocator *)local_3c);
  local_5c = ref2::world::CID_BFSpawnPointManager;
  std::string::string((string *)&local_58,(string *)local_4c);
  local_54 = BFSpawnPointManager::create;
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 == *(undefined4 **)(param_1 + 8)) {
    std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::_M_insert_aux
              ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
               puVar2,&local_5c,(string *)&local_58);
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_5c;
      std::string::string((string *)(puVar2 + 1),(string *)&local_58);
      puVar2[2] = local_54;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xc;
  }
  LOCK();
  piVar1 = (int *)(local_58 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_58 + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return;
}

