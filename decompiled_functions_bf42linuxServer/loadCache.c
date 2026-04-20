// Original: loadCache
// Cleaned: loadCache
// Address: 0x083319C0


/* dice::anim::AnimationManager::loadCache() */

void __thiscall dice::anim::AnimationManager::loadCache(AnimationManager *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  BoneAnimation *this_00;
  IStream *__fd;
  string *psVar5;
  allocator *unaff_EDI;
  undefined1 **__buf;
  undefined1 **ppuVar6;
  undefined1 *puVar7;
  allocator *paVar8;
  int local_1ac;
  string *local_1a8;
  bool local_1a1;
  undefined1 *local_1a0;
  undefined1 *local_19c [4];
  undefined1 *local_18c [4];
  int local_17c [4];
  allocator local_16c [16];
  Debug local_15c [16];
  ostream local_14c [224];
  int *local_6c [4];
  int local_5c [4];
  int local_4c [4];
  File local_3c [44];
  
  ref2::io::System::getExactTime();
  ref2::io::File::File(local_3c);
  paVar8 = (allocator *)local_5c;
  std::string::string((string *)local_4c,cacheFileName,paVar8);
  iVar3 = ref2::io::File::open(local_3c,(char *)local_4c,2,0,0);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
    paVar8 = unaff_EDI;
  }
  if ((char)iVar3 == '\x01') {
    piVar4 = (int *)ref2::io::File::getStream(local_3c);
    local_6c[0] = (int *)0x0;
    ref2::SmartItf<dice::ref2::io::IBufferedStream,&dice::ref2::io::IID_IBufferedStream>::create
              ((SmartItf<dice::ref2::io::IBufferedStream,&dice::ref2::io::IID_IBufferedStream> *)
               local_6c,ref2::io::CID_BufferedStream);
    piVar1 = local_6c[0];
    iVar2 = *local_6c[0];
    this_00 = (BoneAnimation *)(**(code **)(*piVar4 + 8))(piVar4,ref2::io::IID_IStream);
    (**(code **)(iVar2 + 0x28))(piVar1);
    (**(code **)*local_6c[0])(local_6c[0]);
    (**(code **)(*piVar4 + 4))(piVar4);
    __fd = (IStream *)(**(code **)(*local_6c[0] + 8))(local_6c[0],ref2::io::IID_INonlinearStream);
    __buf = &local_1a0;
    ref2::io::read((int)__fd,__buf,(size_t)paVar8);
    local_1ac = 0;
    if (0 < (int)local_1a0) {
      do {
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        local_18c[0] = &DAT_0871273c;
        ref2::io::read((int)__fd,local_18c,(size_t)this_00);
        psVar5 = operator_new(8);
        LOCK();
        DAT_08712738 = DAT_08712738 + 1;
        UNLOCK();
        *(undefined1 **)psVar5 = &DAT_0871273c;
        local_1a8 = psVar5;
        this_00 = operator_new(0x2c);
        BoneAnimation::BoneAnimation(this_00,(string *)local_18c,&local_1a1,__fd);
        *(BoneAnimation **)(psVar5 + 4) = this_00;
        if (local_1a1 == false) {
          std::string::string((string *)local_17c,"",local_16c);
          paVar8 = (allocator *)local_4c;
          puVar7 = &DAT_08663f96;
          std::string::string((string *)local_5c,"",paVar8);
          ref2::Debug::Debug(local_15c,4,local_5c,0,local_17c,puVar7,paVar8,psVar5);
          std::operator<<(local_14c,"Load from cache/animationCache.dat error");
          ref2::Debug::~Debug(local_15c);
          LOCK();
          piVar1 = (int *)(local_5c[0] + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
          }
          LOCK();
          piVar1 = (int *)(local_17c[0] + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
          }
        }
        ppuVar6 = local_18c;
        std::string::assign(local_1a8);
        __buf = *(undefined1 ***)(this + 4);
        if (__buf == *(undefined1 ***)(this + 8)) {
          std::
          vector<dice::anim::AnimationManager::LoadedAnimationInfo*,std::allocator<dice::anim::AnimationManager::LoadedAnimationInfo*>>
          ::_M_insert_aux((vector<dice::anim::AnimationManager::LoadedAnimationInfo*,std::allocator<dice::anim::AnimationManager::LoadedAnimationInfo*>>
                           *)this,__buf,&local_1a8,this);
        }
        else {
          if (__buf != (undefined1 **)0x0) {
            *__buf = local_1a8;
          }
          *(int *)(this + 4) = *(int *)(this + 4) + 4;
          __buf = ppuVar6;
        }
        LOCK();
        piVar1 = (int *)(local_18c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          __buf = local_19c;
          std::string::_Rep::_M_destroy((allocator *)(local_18c[0] + -0xc));
        }
        local_1ac = local_1ac + 1;
      } while (local_1ac < (int)local_1a0);
    }
    cacheLoaded = 1;
    if (local_6c[0] != (int *)0x0) {
      (**(code **)(*local_6c[0] + 4))(local_6c[0],__buf);
    }
  }
  ref2::io::File::~File(local_3c);
  return;
}

