/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::addListener
 * Entry: 0028e1b4
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::addListener(dice::ref2::io::IDirectoryChangeListener*,
   std::string const&, __bool8, unsigned int) */

undefined8 __thiscall
dice::ref2::io::Win32FileSystem::addListener
          (Win32FileSystem *this,undefined4 *param_1,string *param_2,undefined1 param_4,uint param_5
          )

{
  int iVar1;
  ulonglong uVar2;
  int iVar4;
  undefined8 uVar3;
  byte bVar5;
  undefined1 auStack_60 [4];
  Win32FileSystem *local_5c;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  string local_50;
  undefined1 auStack_4f [3];
  uint local_4c;
  undefined1 *local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  local_5c = this + 0x38;
  local_44 = (int *)0x0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  std::
  __list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>
  ::insert(auStack_60,this + 0x34,&local_5c,&local_44);
  iVar1 = *(int *)(this + 0x38);
  if (*(int **)(iVar1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 8) + 4))();
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  *(undefined4 **)(iVar1 + 8) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(param_1);
  }
  std::string::assign((string *)(iVar1 + 0xc),param_2);
  *(undefined1 *)(iVar1 + 0x18) = param_4;
  bVar5 = (param_5 & 1) != 0;
  *(uint *)(iVar1 + 0x1c) = param_5;
  if ((param_5 & 2) != 0) {
    bVar5 = bVar5 | 2;
  }
  if ((param_5 & 4) != 0) {
    bVar5 = bVar5 | 4;
  }
  if ((param_5 & 8) != 0) {
    bVar5 = bVar5 | 8;
  }
  if ((param_5 & 0x10) != 0) {
    bVar5 = bVar5 | 0x10;
  }
  fixPath(&local_50);
  if (((ulonglong)(byte)local_50 << 0x20) >> 0x27 == 0) {
    uVar2 = (ulonglong)(byte)local_50 & 0x7f;
  }
  else {
    uVar2 = (ulonglong)local_4c;
  }
  if (uVar2 == 0) {
    std::string::assign(&local_50,"\\");
  }
  if (((ulonglong)(byte)local_50 << 0x20) >> 0x27 == 0) {
    local_48 = auStack_4f;
  }
  iVar4 = _FindFirstChangeNotificationA(local_48,*(undefined1 *)(iVar1 + 0x18),bVar5);
  *(int *)(iVar1 + 0x20) = iVar4;
  if (iVar4 == -1) {
    local_54 = *(undefined4 *)(this + 0x38);
    std::
    __list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>
    ::erase(auStack_58,this + 0x34,&local_54);
    std::string::~string(&local_50);
    std::string::~string((string *)&local_40);
    if (local_44 != (int *)0x0) {
      (**(code **)(*local_44 + 4))();
    }
    uVar3 = 0;
  }
  else {
    std::string::~string(&local_50);
    std::string::~string((string *)&local_40);
    if (local_44 != (int *)0x0) {
      (**(code **)(*local_44 + 4))();
    }
    uVar3 = 1;
  }
  return uVar3;
}


