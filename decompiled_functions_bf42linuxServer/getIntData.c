// Original: getIntData
// Cleaned: getIntData
// Address: 0x0810E730


/* dice::matchmaking::ServerData::getIntData(dice::matchmaking::keyType, unsigned int, std::string
   const&) */

undefined4 __thiscall
dice::matchmaking::ServerData::getIntData
          (ServerData *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c [4];
  
  getStringData(local_1c,this,param_2,param_3,param_4);
  *(undefined1 *)(local_1c[0] + *(int *)(local_1c[0] + -0xc)) = std::string::_Rep::_S_terminal;
  uVar3 = __strtol_internal(local_1c[0],0,10,0);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return uVar3;
}

