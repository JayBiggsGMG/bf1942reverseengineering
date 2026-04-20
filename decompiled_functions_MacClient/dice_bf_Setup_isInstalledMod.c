/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::isInstalledMod
 * Entry: 005e0eac
 * Naming: semantic
 */


/* dice::bf::Setup::isInstalledMod(std::string) */

undefined8 __thiscall dice::bf::Setup::isInstalledMod(Setup *this,undefined8 param_2)

{
  Setup *pSVar1;
  int iVar2;
  uint local_a0;
  string asStack_98 [12];
  string asStack_8c [12];
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [12];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  pSVar1 = *(Setup **)(this + 0x500);
  while( true ) {
    if (pSVar1 == this + 0x4fc) {
      return 0;
    }
    std::string::string(asStack_98,(string *)(pSVar1 + 8));
    std::string::string(asStack_8c,(string *)(pSVar1 + 0x14));
    std::string::string(asStack_80,(string *)(pSVar1 + 0x20));
    std::string::string(asStack_74,(string *)(pSVar1 + 0x2c));
    std::string::string(asStack_68,(string *)(pSVar1 + 0x38));
    std::string::string(asStack_5c,(string *)(pSVar1 + 0x44));
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_a0 = local_a0 & 0xffffff;
    __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
              (&local_50,(ulonglong)*(uint *)(pSVar1 + 0x50),
               (ulonglong)*(uint *)(pSVar1 + 0x50) + (ulonglong)*(uint *)(pSVar1 + 0x54) * 0xc,
               local_a0);
    local_44 = *(undefined4 *)(pSVar1 + 0x5c);
    iVar2 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_98,param_2);
    if (iVar2 == 0) break;
    std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
              ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_50);
    std::string::~string(asStack_5c);
    std::string::~string(asStack_68);
    std::string::~string(asStack_74);
    std::string::~string(asStack_80);
    std::string::~string(asStack_8c);
    std::string::~string(asStack_98);
    pSVar1 = *(Setup **)(pSVar1 + 4);
  }
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)&local_50);
  std::string::~string(asStack_5c);
  std::string::~string(asStack_68);
  std::string::~string(asStack_74);
  std::string::~string(asStack_80);
  std::string::~string(asStack_8c);
  std::string::~string(asStack_98);
  return 1;
}


