// Original: getInstance
// Cleaned: getInstance
// Address: 0x08336B10


/* dice::anim::BoneManager::getInstance() */

undefined1 * dice::anim::BoneManager::getInstance(void)

{
  allocator local_1c [24];
  
  if (getInstance()::boneManager == '\0') {
    getInstance()::boneManager._0_4_ = 0;
    getInstance()::boneManager._4_4_ = 0;
    getInstance()::boneManager._8_4_ = 0;
    std::string::string((string *)(getInstance()::boneManager + 0xc),"Invalid bone name index",
                        local_1c);
    getInstance()::boneManager = '\x01';
    atexit(::__tcf_0);
  }
  return getInstance()::boneManager;
}

