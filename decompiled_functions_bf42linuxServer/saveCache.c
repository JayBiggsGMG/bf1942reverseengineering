// Original: saveCache
// Cleaned: saveCache
// Address: 0x08331D10


/* dice::anim::AnimationManager::saveCache() const */

void __thiscall dice::anim::AnimationManager::saveCache(AnimationManager *this)

{
  int *piVar1;
  void *__buf;
  int iVar2;
  void *__buf_00;
  size_t extraout_ECX;
  size_t __n;
  size_t extraout_ECX_00;
  allocator *__n_00;
  allocator *paVar3;
  undefined4 *local_60;
  allocator local_4c [16];
  int local_3c [4];
  File local_2c [28];
  
  ref2::io::File::File(local_2c);
  __n_00 = local_4c;
  std::string::string((string *)local_3c,cacheFileName,__n_00);
  iVar2 = ref2::io::File::open(local_2c,(char *)local_3c,0,2,0);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  paVar3 = (allocator *)*piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((int)paVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    __n_00 = paVar3;
  }
  if ((char)iVar2 == '\x01') {
    __buf_00 = (void *)ref2::io::File::getStream(local_2c);
    ref2::io::write((int)__buf_00,(void *)(*(int *)(this + 4) - *(int *)this >> 2),(size_t)__n_00);
    __n = extraout_ECX;
    for (local_60 = *(undefined4 **)this; local_60 != *(undefined4 **)(this + 4);
        local_60 = local_60 + 1) {
      __buf = (void *)*local_60;
      ref2::io::write((int)__buf_00,__buf,__n);
      BoneAnimation::write(*(int *)((int)__buf + 4),__buf_00,__n);
      __n = extraout_ECX_00;
    }
  }
  ref2::io::File::~File(local_2c);
  return;
}

