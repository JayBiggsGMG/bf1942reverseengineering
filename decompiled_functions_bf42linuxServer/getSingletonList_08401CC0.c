// Original: getSingletonList
// Cleaned: getSingletonList
// Address: 0x08401CC0


/* dice::ref2::io::Module::getSingletonList(std::vector<dice::ref2::SingletonRegInfo,
   std::allocator<dice::ref2::SingletonRegInfo> >&) */

void __thiscall dice::ref2::io::Module::getSingletonList(Module *this,vector *param_1)

{
  int *piVar1;
  string *psVar2;
  undefined4 uVar3;
  int iVar4;
  int local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c [4];
  int local_3c [4];
  int local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  std::string::string((string *)local_3c,"FileManager",(allocator *)local_4c);
  uVar3 = std::string::string((string *)&local_2c,(string *)local_3c);
  local_28 = &fileManager;
  local_24 = 0xcc0146fb;
  local_20 = 0x9f94b3fc;
  psVar2 = *(string **)(param_1 + 4);
  if (psVar2 == *(string **)(param_1 + 8)) {
    std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    _M_insert_aux((vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                   *)param_1,psVar2,&local_2c,uVar3);
  }
  else {
    iVar4 = 0;
    if (psVar2 != (string *)0x0) {
      std::string::string(psVar2,(string *)&local_2c);
      *(undefined4 **)(psVar2 + 4) = local_28;
      *(undefined4 *)(psVar2 + 8) = local_24;
      *(undefined4 *)(psVar2 + 0xc) = local_20;
      iVar4 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar4 + 0x10;
  }
  LOCK();
  piVar1 = (int *)(local_2c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"FileChangeManager",(allocator *)local_3c);
  uVar3 = std::string::string((string *)&local_5c,(string *)local_4c);
  local_58 = &fileChangeManager;
  local_54 = 0xb1eec3fc;
  local_50 = 0x336976ff;
  psVar2 = *(string **)(param_1 + 4);
  if (psVar2 == *(string **)(param_1 + 8)) {
    std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    _M_insert_aux((vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                   *)param_1,psVar2,&local_5c,uVar3);
  }
  else {
    iVar4 = 0;
    if (psVar2 != (string *)0x0) {
      std::string::string(psVar2,(string *)&local_5c);
      *(undefined4 **)(psVar2 + 4) = local_58;
      *(undefined4 *)(psVar2 + 8) = local_54;
      *(undefined4 *)(psVar2 + 0xc) = local_50;
      iVar4 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar4 + 0x10;
  }
  LOCK();
  piVar1 = (int *)(local_5c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"ResourceManager",(allocator *)local_3c);
  uVar3 = std::string::string((string *)&local_5c,(string *)local_4c);
  local_58 = &resourceManager;
  local_54 = 0x90c80ffd;
  local_50 = 0x67e0cefe;
  psVar2 = *(string **)(param_1 + 4);
  if (psVar2 == *(string **)(param_1 + 8)) {
    std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    _M_insert_aux((vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                   *)param_1,psVar2,&local_5c,uVar3);
  }
  else {
    iVar4 = 0;
    if (psVar2 != (string *)0x0) {
      std::string::string(psVar2,(string *)&local_5c);
      *(undefined4 **)(psVar2 + 4) = local_58;
      *(undefined4 *)(psVar2 + 8) = local_54;
      *(undefined4 *)(psVar2 + 0xc) = local_50;
      iVar4 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar4 + 0x10;
  }
  LOCK();
  piVar1 = (int *)(local_5c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"CacheManager",(allocator *)local_3c);
  uVar3 = std::string::string((string *)&local_5c,(string *)local_4c);
  local_58 = &cacheManager;
  local_54 = 0x485d1efe;
  local_50 = 0x4a07c0fe;
  psVar2 = *(string **)(param_1 + 4);
  if (psVar2 == *(string **)(param_1 + 8)) {
    std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    _M_insert_aux((vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                   *)param_1,psVar2,&local_5c,uVar3);
  }
  else {
    iVar4 = 0;
    if (psVar2 != (string *)0x0) {
      std::string::string(psVar2,(string *)&local_5c);
      *(undefined4 **)(psVar2 + 4) = local_58;
      *(undefined4 *)(psVar2 + 8) = local_54;
      *(undefined4 *)(psVar2 + 0xc) = local_50;
      iVar4 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar4 + 0x10;
  }
  LOCK();
  piVar1 = (int *)(local_5c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"AsyncMultiStreamer",(allocator *)local_3c);
  uVar3 = std::string::string((string *)&local_5c,(string *)local_4c);
  local_58 = &asyncMultiStreamer;
  local_54 = 0x50f1a00;
  local_50 = 0xab8d45fc;
  psVar2 = *(string **)(param_1 + 4);
  if (psVar2 == *(string **)(param_1 + 8)) {
    std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    _M_insert_aux((vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                   *)param_1,psVar2,&local_5c,uVar3);
  }
  else {
    iVar4 = 0;
    if (psVar2 != (string *)0x0) {
      std::string::string(psVar2,(string *)&local_5c);
      *(undefined4 **)(psVar2 + 4) = local_58;
      *(undefined4 *)(psVar2 + 8) = local_54;
      *(undefined4 *)(psVar2 + 0xc) = local_50;
      iVar4 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar4 + 0x10;
  }
  LOCK();
  piVar1 = (int *)(local_5c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"InputDeviceManager",(allocator *)local_3c);
  uVar3 = std::string::string((string *)&local_5c,(string *)local_4c);
  local_58 = &inputDeviceManager;
  local_54 = 0x547701fe;
  local_50 = 0xb89556fc;
  psVar2 = *(string **)(param_1 + 4);
  if (psVar2 == *(string **)(param_1 + 8)) {
    std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    _M_insert_aux((vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                   *)param_1,psVar2,&local_5c,uVar3);
  }
  else {
    iVar4 = 0;
    if (psVar2 != (string *)0x0) {
      std::string::string(psVar2,(string *)&local_5c);
      *(undefined4 **)(psVar2 + 4) = local_58;
      *(undefined4 *)(psVar2 + 8) = local_54;
      *(undefined4 *)(psVar2 + 0xc) = local_50;
      iVar4 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar4 + 0x10;
  }
  LOCK();
  piVar1 = (int *)(local_5c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"ControlMapManager",(allocator *)local_3c);
  uVar3 = std::string::string((string *)&local_5c,(string *)local_4c);
  local_58 = &controlMapManager;
  local_54 = 0x355fc2ff;
  local_50 = 0xc90479fb;
  psVar2 = *(string **)(param_1 + 4);
  if (psVar2 == *(string **)(param_1 + 8)) {
    std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    _M_insert_aux((vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                   *)param_1,psVar2,&local_5c,uVar3);
  }
  else {
    iVar4 = 0;
    if (psVar2 != (string *)0x0) {
      std::string::string(psVar2,(string *)&local_5c);
      *(undefined4 **)(psVar2 + 4) = local_58;
      *(undefined4 *)(psVar2 + 8) = local_54;
      *(undefined4 *)(psVar2 + 0xc) = local_50;
      iVar4 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar4 + 0x10;
  }
  LOCK();
  piVar1 = (int *)(local_5c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  std::string::string((string *)local_4c,"NetworkableInfoManager",(allocator *)local_3c);
  uVar3 = std::string::string((string *)&local_5c,(string *)local_4c);
  local_58 = &networkableInfoManager;
  local_54 = 0x8e29a2fd;
  local_50 = 0xcccce9fb;
  psVar2 = *(string **)(param_1 + 4);
  if (psVar2 == *(string **)(param_1 + 8)) {
    std::vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
    _M_insert_aux((vector<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>
                   *)param_1,psVar2,&local_5c,uVar3);
  }
  else {
    if (psVar2 != (string *)0x0) {
      std::string::string(psVar2,(string *)&local_5c);
      *(undefined4 **)(psVar2 + 4) = local_58;
      *(undefined4 *)(psVar2 + 8) = local_54;
      *(undefined4 *)(psVar2 + 0xc) = local_50;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x10;
  }
  LOCK();
  piVar1 = (int *)(local_5c + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  return;
}

