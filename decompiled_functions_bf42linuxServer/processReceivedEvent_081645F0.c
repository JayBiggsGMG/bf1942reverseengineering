// Original: processReceivedEvent
// Cleaned: processReceivedEvent
// Address: 0x081645F0


/* dice::bf::StringManager::processReceivedEvent(dice::bf::ChatFragmentEvent*, int) */

undefined4 __thiscall
dice::bf::StringManager::processReceivedEvent
          (StringManager *this,ChatFragmentEvent *param_1,int param_2)

{
  undefined4 uVar1;
  StringManager *pSVar2;
  StringManager *pSVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (this[4] != (StringManager)0x0) {
    if (param_1[0xc] != (ChatFragmentEvent)0x0) {
      return 0;
    }
    if (this[4] != (StringManager)0x0) {
      pSVar3 = this + 0xc;
      do {
        pSVar2 = pSVar3;
        pSVar3 = pSVar2 + 4;
        uVar5 = *(uint *)pSVar2 + 0xfefefeff & (*(uint *)pSVar2 ^ 0xffffffff);
        uVar6 = uVar5 & 0x80808080;
      } while (uVar6 == 0);
      if ((uVar5 & 0x8080) == 0) {
        uVar6 = uVar6 >> 0x10;
        pSVar3 = pSVar2 + 6;
      }
      iVar4 = (-3 - (uint)CARRY1((byte)uVar6,(byte)uVar6)) - (int)(this + 0xc);
      if ((StringManager *)0x40 < pSVar3 + (uint)(byte)param_1[0x15] + iVar4) {
        return 0;
      }
      memcpy(this + (int)(pSVar3 + iVar4 + 0xc),param_1 + 0x16,(uint)(byte)param_1[0x15]);
      *(uint *)(this + 0x5c) = *(int *)(this + 0x5c) + (uint)(byte)param_1[0x15];
      goto LAB_0816468f;
    }
  }
  if (param_1[0xc] == (ChatFragmentEvent)0x0) {
    return 0;
  }
  this[4] = (StringManager)0x1;
  *(uint *)(this + 8) = (uint)(param_1[0xe] == (ChatFragmentEvent)0x0);
  pSVar3 = this + 0xc;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pSVar3 = 0;
    pSVar3 = pSVar3 + 4;
  }
  *pSVar3 = (StringManager)0x0;
  memcpy(this + 0xc,param_1 + 0x16,(uint)(byte)param_1[0x15]);
  *(uint *)(this + 0x50) = (uint)(byte)param_1[0x14];
  if (param_1[0xd] == (ChatFragmentEvent)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    uVar1 = 0xffffffff;
  }
  *(undefined4 *)(this + 0x54) = uVar1;
  this[0x58] = *(StringManager *)(param_1 + 0xd);
  this[0x59] = *(StringManager *)(param_1 + 0xf);
  *(uint *)(this + 0x5c) = (uint)(byte)param_1[0x15];
LAB_0816468f:
  if (*(int *)(this + 0x5c) == *(int *)(this + 0x50)) {
    this[4] = (StringManager)0x0;
    if (param_2 != -1) {
      *(int *)(this + 0x54) = param_2;
    }
    (**(code **)(*game + 0x124))(game,this + 8,param_1,param_1);
  }
  return 1;
}

