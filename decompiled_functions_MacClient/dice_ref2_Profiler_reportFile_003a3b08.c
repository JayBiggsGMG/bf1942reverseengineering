/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::reportFile
 * Entry: 003a3b08
 * Naming: semantic
 */


/* dice::ref2::Profiler::reportFile(std::string const&, float, unsigned int, __bool8) */

undefined8 __thiscall
dice::ref2::Profiler::reportFile
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined1 param_5)

{
  undefined8 uVar1;
  string local_30;
  undefined1 auStack_2f [3];
  uint local_2c;
  undefined1 *local_28;
  string asStack_24 [36];
  
  report(&local_30,param_1,param_3,param_4,param_5);
  std::string::append(&local_30,"\n\n");
  reportPerTimer();
  std::string::append(&local_30);
  std::string::~string(asStack_24);
  if ((ulonglong)(LZCOUNT((uint)((byte)local_30 >> 7)) << 0x20) >> 0x25 != 0) {
    local_2c = (byte)local_30 & 0x7f;
    local_28 = auStack_2f;
  }
  uVar1 = (**(code **)(*io::fileManager + 0x24))(io::fileManager,param_2,local_28,local_2c,1);
  std::string::~string(&local_30);
  return uVar1;
}


