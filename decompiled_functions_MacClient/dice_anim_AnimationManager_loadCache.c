/*
 * Program: Battlefield 1942
 * Function: dice::anim::AnimationManager::loadCache
 * Entry: 003a8540
 * Naming: semantic
 */


/* dice::anim::AnimationManager::loadCache() */

void __thiscall dice::anim::AnimationManager::loadCache(AnimationManager *this)

{
  int *piVar1;
  char cVar5;
  int *piVar3;
  undefined8 uVar2;
  IStream *pIVar4;
  BoneAnimation *this_00;
  int iVar6;
  char local_110 [4];
  uint local_10c;
  File aFStack_108 [4];
  int *local_104;
  int local_100;
  string *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  string asStack_ec [12];
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  ref2::io::System::getExactTime();
  ref2::io::File::File(aFStack_108);
  std::string::string(asStack_ec,cacheFileName);
  cVar5 = ref2::io::File::open(aFStack_108,asStack_ec,2,0,0);
  std::string::~string(asStack_ec);
  if (cVar5 == '\0') {
    ref2::io::File::~File(aFStack_108);
  }
  else {
    piVar3 = (int *)ref2::io::File::getStream(aFStack_108);
    local_104 = (int *)0x0;
    ref2::SmartItf<dice::ref2::io::IBufferedStream,dice::ref2::io::IID_IBufferedStream>::create
              ((SmartItf<dice::ref2::io::IBufferedStream,dice::ref2::io::IID_IBufferedStream> *)
               &local_104,(uint)-NAN);
    piVar1 = local_104;
    uVar2 = (**(code **)(*piVar3 + 8))(piVar3,0x6317c8fe);
    (**(code **)(*piVar1 + 0x28))(piVar1,uVar2);
    (**(code **)*local_104)();
    (**(code **)(*piVar3 + 4))();
    pIVar4 = (IStream *)(**(code **)(*local_104 + 8))(local_104,0x7ea9fdfd);
    ref2::io::read(pIVar4,&local_100);
    iVar6 = 0;
    if (0 < local_100) {
      for (; iVar6 < local_100; iVar6 = iVar6 + 1) {
        local_f8 = 0;
        local_f4 = 0;
        local_f0 = 0;
        ref2::io::read(pIVar4,(string *)&local_f8);
        local_fc = operator_new(0x10);
        if (local_fc != (string *)0x0) {
          *(undefined4 *)local_fc = 0;
          *(undefined4 *)(local_fc + 4) = 0;
          *(undefined4 *)(local_fc + 8) = 0;
        }
        this_00 = operator_new(0x34);
        if (this_00 != (BoneAnimation *)0x0) {
          BoneAnimation::BoneAnimation(this_00,(string *)&local_f8,local_110,pIVar4);
        }
        *(BoneAnimation **)(local_fc + 0xc) = this_00;
        if (local_110[0] == '\0') {
          std::string::string(asStack_e0,"");
          std::string::string(asStack_d4,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
          std::operator<<(aoStack_a8,"Load from cache/animationCache.dat error");
          ref2::Debug::~Debug(aDStack_c8);
          std::string::~string(asStack_d4);
          std::string::~string(asStack_e0);
        }
        std::string::assign(local_fc,(string *)&local_f8);
        local_10c = local_10c & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (this,&local_fc,local_10c);
        std::string::~string((string *)&local_f8);
      }
    }
    DAT_00a5e588 = 1;
    if (local_104 != (int *)0x0) {
      (**(code **)(*local_104 + 4))();
    }
    ref2::io::File::~File(aFStack_108);
  }
  return;
}


