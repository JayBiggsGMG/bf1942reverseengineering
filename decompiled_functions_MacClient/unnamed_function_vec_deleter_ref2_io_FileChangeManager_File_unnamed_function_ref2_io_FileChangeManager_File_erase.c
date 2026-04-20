/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>::erase
 * Entry: 0084d294
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File>
   >::erase(dice::ref2::io::FileChangeManager::File*, Metrowerks::int2type<0>) */

undefined4 *
std::
__vec_deleter<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
::erase(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)(*param_1 + param_1[1] * 0x1c);
  uVar4 = (int)puVar7 - (int)param_2;
  puVar6 = param_2;
  puVar3 = param_2;
  if ((longlong)((int)uVar4 / 0x1c + ((int)uVar4 >> 0x1f)) + (ulonglong)(uVar4 >> 0x1f) != 1) {
    while (puVar5 = puVar3 + 7, puVar5 < puVar7) {
      *puVar6 = *puVar5;
      string::assign((string *)(puVar6 + 1),(string *)(puVar3 + 8));
      puVar6[4] = puVar3[0xb];
      uVar1 = puVar3[0xc];
      puVar6[6] = puVar3[0xd];
      puVar6[5] = uVar1;
      puVar6 = puVar6 + 7;
      puVar3 = puVar5;
    }
  }
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -1;
  string::~string((string *)(*param_1 + (iVar2 + -1) * 0x1c + 4));
  return param_2;
}


