/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf10XpackUtils15getClosestModIdERKSsS4_
 * Entry: 005ea340
 * Naming: semantic
 */


undefined8 __ZN4dice2bf10XpackUtils15getClosestModIdERKSsS4_(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  string asStack_30 [12];
  string asStack_24 [36];
  
  std::string::string(asStack_30,"bf1942");
  uVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_1,asStack_30);
  std::string::~string(asStack_30);
  if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 != 0) {
    std::string::string(asStack_24,"XPack1");
    uVar1 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(param_2,asStack_24);
    std::string::~string(asStack_24);
    if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 != 0) {
      param_1 = param_2;
    }
  }
  return param_1;
}


