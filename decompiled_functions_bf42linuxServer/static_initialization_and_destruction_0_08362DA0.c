// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08362DA0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  allocator local_ac [16];
  allocator local_9c [16];
  allocator local_8c [16];
  allocator local_7c [16];
  allocator local_6c [16];
  allocator local_5c [16];
  allocator local_4c [16];
  allocator local_3c [16];
  allocator local_2c [28];
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      dice::ref2::Locale::Locale((Locale *)dice::ref2::locale);
      std::string::string((string *)dice::ref2::localeNames,"English",local_2c);
      std::string::string((string *)(dice::ref2::localeNames + 4),"German",local_3c);
      std::string::string((string *)(dice::ref2::localeNames + 8),"French",local_4c);
      std::string::string((string *)(dice::ref2::localeNames + 0xc),"Italian",local_5c);
      std::string::string((string *)(dice::ref2::localeNames + 0x10),"Spanish",local_6c);
      std::string::string((string *)(dice::ref2::localeNames + 0x14),"Swedish",local_7c);
      std::string::string((string *)(dice::ref2::localeNames + 0x18),"Japanese",local_8c);
      std::string::string((string *)(dice::ref2::localeNames + 0x1c),"Korean",local_9c);
      std::string::string((string *)(dice::ref2::localeNames + 0x20),"Chinese",local_ac);
    }
    if (param_1 == 0) {
      piVar4 = (int *)&DAT_0874a9e4;
      while (piVar4 != (int *)dice::ref2::localeNames) {
        piVar4 = piVar4 + -1;
        iVar3 = *piVar4;
        LOCK();
        piVar1 = (int *)(iVar3 + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
        }
      }
    }
    if (param_1 == 0) {
      dice::ref2::Locale::~Locale((Locale *)dice::ref2::locale);
    }
  }
  return;
}

