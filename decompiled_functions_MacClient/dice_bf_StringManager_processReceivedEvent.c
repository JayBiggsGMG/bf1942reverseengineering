/*
 * Program: Battlefield 1942
 * Function: dice::bf::StringManager::processReceivedEvent
 * Entry: 003e344c
 * Naming: semantic
 */


/* dice::bf::StringManager::processReceivedEvent(dice::bf::ChatFragmentEvent*, int) */

undefined8 __thiscall
dice::bf::StringManager::processReceivedEvent
          (StringManager *this,ChatFragmentEvent *param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  size_t sVar3;
  
  if ((this[0xc] == (StringManager)0x0) || (param_1[0xc] == (ChatFragmentEvent)0x0)) {
    if (this[0xc] == (StringManager)0x0) {
      if (param_1[0xc] == (ChatFragmentEvent)0x0) {
        return 0;
      }
      this[0xc] = (StringManager)0x1;
      *(uint *)(this + 0x10) = (uint)LZCOUNT((uint)(byte)param_1[0xe]) >> 5;
      _memset(this + 0x14,0,0x41);
      _memcpy(this + 0x14,param_1 + 0x16,(uint)(byte)param_1[0x15]);
      *(uint *)(this + 0x58) = (uint)(byte)param_1[0x14];
      if (param_1[0xd] == (ChatFragmentEvent)0x0) {
        uVar1 = *(undefined4 *)(param_1 + 0x10);
      }
      else {
        uVar1 = 0xffffffff;
      }
      *(undefined4 *)(this + 0x5c) = uVar1;
      this[0x60] = *(StringManager *)(param_1 + 0xd);
      this[0x61] = *(StringManager *)(param_1 + 0xf);
      *(uint *)(this + 100) = (uint)(byte)param_1[0x15];
    }
    else {
      sVar3 = _strlen((char *)(this + 0x14));
      if (0x40 < sVar3 + (byte)param_1[0x15]) {
        return 0;
      }
      _memcpy(this + sVar3 + 0x14,param_1 + 0x16,(uint)(byte)param_1[0x15]);
      *(uint *)(this + 100) = *(int *)(this + 100) + (uint)(byte)param_1[0x15];
    }
    if (*(int *)(this + 100) == *(int *)(this + 0x58)) {
      this[0xc] = (StringManager)0x0;
      if (param_2 != -1) {
        *(int *)(this + 0x5c) = param_2;
      }
      (**(code **)(*game + 0x124))(game,(longlong)(int)this + 0x10);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


