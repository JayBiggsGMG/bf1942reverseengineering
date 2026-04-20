/*
 * Program: Battlefield 1942
 * Function: dice::anim::BoneManager::getInstance
 * Entry: 003aac48
 * Naming: semantic
 */


/* dice::anim::BoneManager::getInstance() */

undefined4 * dice::anim::BoneManager::getInstance(void)

{
  if (DAT_00a5e608 == '\0') {
    DAT_00a5e5e0 = 0;
    DAT_00a5e5e4 = 0;
    DAT_00a5e5e8 = 0;
    std::string::string((string *)&DAT_00a5e5ec,"Invalid bone name index");
    ___register_global_object(&DAT_00a5e5e0,~BoneManager,&DAT_00a5e5f8);
    DAT_00a5e608 = '\x01';
  }
  return &DAT_00a5e5e0;
}


