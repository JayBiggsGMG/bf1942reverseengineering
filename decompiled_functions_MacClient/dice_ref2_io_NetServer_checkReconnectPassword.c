/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::checkReconnectPassword
 * Entry: 0027b684
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::checkReconnectPassword(char*) */

undefined8 __thiscall
dice::ref2::io::NetServer::checkReconnectPassword(NetServer *this,char *param_1)

{
  NetServer *pNVar1;
  int iVar3;
  undefined8 uVar2;
  
  iVar3 = std::string::compare((string *)(this + 0xa0),"");
  if (iVar3 == 0) {
    uVar2 = 1;
  }
  else {
    if (((ulonglong)(byte)this[0xa0] << 0x20) >> 0x27 == 0) {
      pNVar1 = this + 0xa1;
    }
    else {
      pNVar1 = *(NetServer **)(this + 0xa8);
    }
    if ((NetServer)*param_1 == *pNVar1) {
      if (((ulonglong)(byte)this[0xa0] << 0x20) >> 0x27 == 0) {
        pNVar1 = this + 0xa1;
      }
      else {
        pNVar1 = *(NetServer **)(this + 0xa8);
      }
      if (*(NetServer *)(param_1 + 1) == pNVar1[1]) {
        if (((ulonglong)(byte)this[0xa0] << 0x20) >> 0x27 == 0) {
          pNVar1 = this + 0xa1;
        }
        else {
          pNVar1 = *(NetServer **)(this + 0xa8);
        }
        if (*(NetServer *)(param_1 + 2) == pNVar1[2]) {
          if (((ulonglong)(byte)this[0xa0] << 0x20) >> 0x27 == 0) {
            pNVar1 = this + 0xa1;
          }
          else {
            pNVar1 = *(NetServer **)(this + 0xa8);
          }
          if (*(NetServer *)(param_1 + 3) == pNVar1[3]) {
            uVar2 = 1;
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


