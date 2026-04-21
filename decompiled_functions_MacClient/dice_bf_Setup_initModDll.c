/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::initModDll
 * Entry: 005d5d84
 * Naming: semantic
 */


/* dice::bf::Setup::initModDll() */

undefined8 __thiscall dice::bf::Setup::initModDll(Setup *this)

{
  longlong lVar1;
  char cVar4;
  undefined8 uVar2;
  __CFString *p_Var3;
  ulonglong uVar5;
  uint local_30;
  uint local_2c;
  string asStack_28 [12];
  string asStack_1c [28];
  
  lVar1 = (longlong)(int)this;
  getModId();
  getGameIdFromModId(asStack_1c,lVar1,asStack_28);
  std::string::assign((string *)(this + 0x5b8),asStack_1c);
  std::string::~string(asStack_1c);
  std::string::~string(asStack_28);
  std::string::assign((string *)(this + 0x66c),"mods/BF1942/Mod.dll");
  this[0x620] = (Setup)0x0;
  *(undefined4 *)(this + 0x668) = 0;
  cVar4 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,lVar1 + 0x66c);
  if (cVar4 == '\0') {
    if (((ulonglong)(byte)this[0x66c] << 0x20) >> 0x27 == 0) {
      uVar5 = lVar1 + 0x66d;
    }
    else {
      uVar5 = (ulonglong)*(uint *)(this + 0x674);
    }
    uVar2 = _CFStringCreateWithCString(*(undefined4 *)PTR_DAT_00951758,uVar5,0);
    p_Var3 = (__CFString *)___CFStringMakeConstantString("kErrFileNotFound");
    ASL::ErrorDie(p_Var3,uVar2);
    _CFRelease(uVar2);
  }
  *(undefined4 *)(this + 0x598) = 0;
  local_30 = (uint)local_30._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x594,&DAT_0093f9a0,local_30);
  local_2c = (uint)local_2c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x594,&DAT_0093f9a4,local_2c);
  return 1;
}


