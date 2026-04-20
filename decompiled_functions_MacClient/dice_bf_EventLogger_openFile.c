/*
 * Program: Battlefield 1942
 * Function: dice::bf::EventLogger::openFile
 * Entry: 0054b0bc
 * Naming: semantic
 */


/* dice::bf::EventLogger::openFile(std::string const&) */

ulonglong __thiscall dice::bf::EventLogger::openFile(EventLogger *this,string *param_1)

{
  ulonglong uVar1;
  int iVar2;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (*(int *)this == 0) {
    _memset(this + 4,0,0x38);
    if ((this[0x44] != (EventLogger)0x0) &&
       (iVar2 = _deflateInit_((z_streamp)(this + 4),9,"1.1.3",0x38), iVar2 != 0)) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      std::operator<<(aoStack_88,"Couldn\'t initialize compressed stream.");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    uVar1 = (**(code **)(*ref2::io::fileManager + 0xc))(ref2::io::fileManager,param_1,0,2,0);
    *(int *)this = (int)uVar1;
    uVar1 = ((-uVar1 | uVar1) << 0x20) >> 0x3f;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


