/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationManager::saveCache
 * Entry: 003a87d8
 * Naming: semantic
 */


/* dice::anim::AnimationManager::saveCache() const */

void __thiscall dice::anim::AnimationManager::saveCache(AnimationManager *this)

{
  string *psVar1;
  char cVar3;
  IStream *pIVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  File aFStack_20 [4];
  string asStack_1c [28];
  
  ref2::io::File::File(aFStack_20);
  std::string::string(asStack_1c,cacheFileName);
  cVar3 = ref2::io::File::open(aFStack_20,asStack_1c,0,2,0);
  std::string::~string(asStack_1c);
  if (cVar3 == '\0') {
    ref2::io::File::~File(aFStack_20);
  }
  else {
    pIVar2 = (IStream *)ref2::io::File::getStream(aFStack_20);
    ref2::io::write(pIVar2,*(int *)(this + 4));
    puVar4 = *(undefined4 **)this;
    puVar5 = puVar4 + *(int *)(this + 4);
    for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
      psVar1 = (string *)*puVar4;
      ref2::io::write(pIVar2,psVar1);
      BoneAnimation::write(*(IStream **)(psVar1 + 0xc));
    }
    ref2::io::File::~File(aFStack_20);
  }
  return;
}


