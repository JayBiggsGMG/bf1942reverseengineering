/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::restartBf1942exe
 * Entry: 005de2b4
 * Naming: semantic
 */


/* dice::bf::Setup::restartBf1942exe(std::string, std::string) */

void __thiscall dice::bf::Setup::restartBf1942exe(Setup *this,byte *param_2,string *param_3)

{
  ulonglong uVar1;
  char acStack_410 [1040];
  
  this[0x2c2] = (Setup)0x0;
  if (((ulonglong)(byte)this[0x200] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)this[0x200] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 0x204);
  }
  if (uVar1 != 0) {
    std::string::assign(param_3,(string *)(this + 0x200));
  }
  if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_3 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_3 + 4);
  }
  if (uVar1 == 0) {
    std::string::assign(param_3,(string *)(this + 0x504));
  }
  storePidToFile(this,1);
  saveAdminSettings(this);
  unloadWorld(this);
  closeWorld(this);
  endServices(this);
  _CloseHandle(*(undefined4 *)(this + 0x678));
  *(undefined4 *)(this + 0x678) = 0;
  closeEngine(this,0);
  if (this[0x57f] != (Setup)0x0) {
                    /* WARNING: Subroutine does not return */
    _exit(0);
  }
  if (this[0x2c2] == (Setup)0x0) {
    if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = *(byte **)(param_2 + 8);
    }
    if (((ulonglong)(byte)*param_3 << 0x20) >> 0x27 == 0) {
      param_3 = param_3 + 1;
    }
    else {
      param_3 = *(string **)(param_3 + 8);
    }
    _sprintf(acStack_410,"+game %s +restart 1 %s",param_3,param_2);
  }
  else {
    if (((ulonglong)*param_2 << 0x20) >> 0x27 == 0) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = *(byte **)(param_2 + 8);
    }
    _sprintf(acStack_410,"+restart 1 +dedicated 1 %s",param_2);
  }
  if (((ulonglong)(byte)this[0x634] << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)this[0x634] & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(this + 0x638);
  }
  if (uVar1 != 0) {
    _strcat(acStack_410," +overlayPath \'");
    if (((ulonglong)(byte)this[0x634] << 0x20) >> 0x27 == 0) {
      this = this + 0x635;
    }
    else {
      this = *(Setup **)(this + 0x63c);
    }
    _strcat(acStack_410,(char *)this);
    _strcat(acStack_410,"\'");
  }
  BF1942::RelaunchSelf(acStack_410);
                    /* WARNING: Subroutine does not return */
  _exit(1);
}


