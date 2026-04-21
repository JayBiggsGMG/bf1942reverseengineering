/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::open
 * Entry: 0028cd58
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::open(std::string const&, dice::ref2::io::FileMode,
   dice::ref2::io::FileAccess, unsigned int) */

Win32FileStream * __thiscall
dice::ref2::io::Win32FileSystem::open
          (Win32FileSystem *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          ulonglong param_5)

{
  int *piVar1;
  Win32FileStream *this_00;
  char cVar3;
  undefined8 uVar2;
  int *local_30;
  string asStack_2c [44];
  
  this_00 = operator_new(0x34);
  if (this_00 != (Win32FileStream *)0x0) {
    Win32FileStream::Win32FileStream(this_00,this);
  }
  fixFileName(asStack_2c);
  cVar3 = Win32FileStream::open(this_00,asStack_2c,param_3,param_4,param_5);
  std::string::~string(asStack_2c);
  if (cVar3 == '\0') {
    if (this_00 != (Win32FileStream *)0x0) {
      Win32FileStream::~Win32FileStream(this_00);
      operator_delete(this_00);
    }
    this_00 = (Win32FileStream *)0x0;
  }
  else if (((((int)param_3 == 2) && ((int)param_4 == 0)) && ((param_5 & 1) == 0)) &&
          ((param_5 & 2) == 0)) {
    local_30 = (int *)0x0;
    SmartItf<dice::ref2::io::IBufferedStream,dice::ref2::io::IID_IBufferedStream>::create
              ((SmartItf<dice::ref2::io::IBufferedStream,dice::ref2::io::IID_IBufferedStream> *)
               &local_30,(uint)-NAN);
    piVar1 = local_30;
    uVar2 = (**(code **)(*(int *)this_00 + 8))(this_00,0x6317c8fe);
    (**(code **)(*piVar1 + 0x28))(piVar1,uVar2);
    (**(code **)*local_30)();
    (**(code **)(*(int *)this_00 + 4))(this_00);
    this_00 = (Win32FileStream *)(**(code **)(*local_30 + 8))(local_30,0x7ea9fdfd);
    if (local_30 != (int *)0x0) {
      (**(code **)(*local_30 + 4))();
    }
  }
  return this_00;
}


