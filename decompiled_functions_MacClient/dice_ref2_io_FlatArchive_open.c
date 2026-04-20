/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::open
 * Entry: 002886e8
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

FlatLZOReadStream *
dice::ref2::io::FlatArchive::open(FlatArchive *param_1,undefined8 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  File *pFVar4;
  FlatReadStream *this;
  undefined8 uVar3;
  FlatLZOReadStream *pFVar5;
  int *local_230;
  string asStack_22c [12];
  string asStack_220 [12];
  string asStack_214 [12];
  string asStack_208 [12];
  string asStack_1fc [12];
  Debug aDStack_1f0 [32];
  ostream aoStack_1d0 [120];
  Debug aDStack_158 [32];
  ostream aoStack_138 [120];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  getFixPath(asStack_22c);
  pFVar4 = (File *)getFile((string *)param_1);
  param_1[0x48] = (FlatArchive)0x0;
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 == 1) {
    if (param_3 == 0) {
      std::string::string(asStack_208,"");
      std::string::string(asStack_214,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_208,0,asStack_214);
      std::operator<<(aoStack_138,"");
      Debug::~Debug(aDStack_158);
      std::string::~string(asStack_214);
      std::string::~string(asStack_208);
      std::string::~string(asStack_22c);
      return (FlatLZOReadStream *)0x0;
    }
    if ((param_3 == 2) && (pFVar4 != (File *)0x0)) {
      if (param_4 == 1) {
        std::string::string(asStack_1fc,"");
        std::string::string(asStack_214,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_1fc,0,asStack_214);
        std::operator<<(aoStack_a0,"Not supported");
        Debug::~Debug(aDStack_c0);
        std::string::~string(asStack_214);
        std::string::~string(asStack_1fc);
        std::string::~string(asStack_22c);
        return (FlatLZOReadStream *)0x0;
      }
      pFVar5 = operator_new(0x54);
      if (pFVar5 != (FlatLZOReadStream *)0x0) {
        FlatLZOReadStream::FlatLZOReadStream(pFVar5,param_1,pFVar4,asStack_22c);
      }
      std::string::~string(asStack_22c);
      return pFVar5;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    if (param_3 == 0) {
      std::string::string(asStack_220,"");
      std::string::string(asStack_214,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f0,4,asStack_220,0,asStack_214);
      std::operator<<(aoStack_1d0,"");
      Debug::~Debug(aDStack_1f0);
      std::string::~string(asStack_214);
      std::string::~string(asStack_220);
      std::string::~string(asStack_22c);
      return (FlatLZOReadStream *)0x0;
    }
    if ((param_3 == 2) && (pFVar4 != (File *)0x0)) {
      this = operator_new(0x20);
      if (this != (FlatReadStream *)0x0) {
        FlatReadStream::FlatReadStream(this,param_1,pFVar4,asStack_22c);
      }
      local_230 = (int *)0x0;
      SmartItf<dice::ref2::io::IBufferedStream,dice::ref2::io::IID_IBufferedStream>::create
                ((SmartItf<dice::ref2::io::IBufferedStream,dice::ref2::io::IID_IBufferedStream> *)
                 &local_230,(uint)-NAN);
      piVar2 = local_230;
      uVar3 = (**(code **)(*(int *)this + 8))(this,0x6317c8fe);
      (**(code **)(*piVar2 + 0x28))(piVar2,uVar3);
      (**(code **)*local_230)();
      (**(code **)(*(int *)this + 4))(this);
      pFVar5 = (FlatLZOReadStream *)(**(code **)(*local_230 + 8))(local_230,0x7ea9fdfd);
      if (local_230 != (int *)0x0) {
        (**(code **)(*local_230 + 4))();
      }
      std::string::~string(asStack_22c);
      return pFVar5;
    }
  }
  std::string::~string(asStack_22c);
  return (FlatLZOReadStream *)0x0;
}


