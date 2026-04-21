/*
 * Program: Battlefield 1942
 * Function: dice::bf::StringManager::addStringMsg
 * Entry: 003e31f0
 * Naming: semantic
 */


/* dice::bf::StringManager::addStringMsg(std::string const&, dice::bf::SayTarget, int, __bool8,
   __bool8) */

undefined8 __thiscall
dice::bf::StringManager::addStringMsg
          (StringManager *this,byte *param_1,undefined4 param_3,undefined4 param_4,char param_5,
          undefined1 param_6)

{
  int unaff_100000cf;
  uint uVar2;
  ulonglong uVar1;
  undefined8 uVar3;
  undefined1 auStack_70 [4];
  StringManager *local_6c;
  undefined4 local_68;
  char acStack_64 [68];
  size_t local_20;
  undefined4 local_1c;
  char local_18;
  undefined1 local_17;
  undefined4 local_14;
  
  uVar2 = 4;
  if (param_5 != '\0') {
    uVar2 = 0x10;
  }
  if (*(uint *)this < uVar2) {
    local_14 = 0;
    if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)*param_1 & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(param_1 + 4);
    }
    local_20 = 0x3f;
    if (uVar1 < 0x3f) {
      local_20 = (size_t)uVar1;
    }
    if (((ulonglong)*param_1 << 0x20) >> 0x27 == 0) {
      param_1 = param_1 + 1;
    }
    else {
      param_1 = *(byte **)(unaff_100000cf + 8);
    }
    local_68 = param_3;
    local_1c = param_4;
    local_18 = param_5;
    local_17 = param_6;
    _strncpy(acStack_64,(char *)param_1,local_20);
    local_6c = this + 4;
    std::__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>>::insert
              (auStack_70,this,&local_6c,&local_68);
    uVar3 = 1;
  }
  else {
    this[0x70] = (StringManager)0x1;
    uVar3 = ref2::io::System::getExactTime();
    *(undefined8 *)(this + 0x74) = uVar3;
    uVar3 = 0;
  }
  return uVar3;
}


