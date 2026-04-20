/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>::erase
 * Entry: 0084d3b0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange>
   >::erase(dice::ref2::io::FileChangeManager::DirChange*, Metrowerks::int2type<0>) */

string * std::
         __vec_deleter<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>
         ::erase(int *param_1,string *param_2)

{
  int iVar1;
  string *psVar2;
  uint uVar3;
  string *psVar4;
  string *this;
  string *psVar5;
  
  psVar5 = (string *)(*param_1 + param_1[1] * 0x10);
  uVar3 = (int)psVar5 - (int)param_2;
  psVar2 = param_2;
  this = param_2;
  if ((longlong)((int)uVar3 >> 4) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 0xf) != 0) != 1) {
    while (psVar4 = psVar2 + 0x10, psVar4 < psVar5) {
      string::assign(this,psVar4);
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(psVar2 + 0x1c);
      psVar2 = psVar4;
      this = this + 0x10;
    }
  }
  iVar1 = param_1[1];
  param_1[1] = iVar1 + -1;
  string::~string((string *)(*param_1 + (iVar1 + -1) * 0x10));
  return param_2;
}


