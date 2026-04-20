/*
 * Program: Battlefield 1942
 * Function: FUN_00271fa4
 * Entry: 00271fa4
 * Naming: address-based
 */


int FUN_00271fa4(int param_1,undefined8 param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar7;
  size_t sVar5;
  size_t sVar6;
  byte bVar8;
  longlong lVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c [15];
  
  bVar8 = *param_3;
  _SBServerSetFlags(param_2,bVar8);
  pbVar10 = param_3 + 5;
  iVar12 = param_4 + -5;
  if ((bVar8 & 0x10) != 0) {
    pbVar10 = param_3 + 7;
    iVar12 = param_4 + -7;
  }
  if ((bVar8 & 2) == 0) {
    local_3c[0] = 0;
  }
  else {
    _memcpy(local_3c,pbVar10,4);
    pbVar10 = pbVar10 + 4;
    iVar12 = iVar12 + -4;
  }
  if ((bVar8 & 0x20) == 0) {
    local_3e = *(undefined2 *)(param_1 + 0x498);
  }
  else {
    _memcpy(&local_3e,pbVar10,2);
    pbVar10 = pbVar10 + 2;
    iVar12 = iVar12 + -2;
  }
  _SBServerSetPrivateAddr(param_2,local_3c[0],local_3e);
  if ((bVar8 & 8) != 0) {
    _memcpy(local_3c,pbVar10,4);
    pbVar10 = pbVar10 + 4;
    iVar12 = iVar12 + -4;
    _SBServerSetICMPIP(param_2,local_3c[0]);
  }
  if ((bVar8 & 0x40) != 0) {
    iVar3 = _ArrayLength(*(undefined4 *)(param_1 + 8));
    for (lVar9 = 0; (int)lVar9 < iVar3; lVar9 = lVar9 + 1) {
      puVar4 = (undefined4 *)_ArrayNth(*(undefined4 *)(param_1 + 8),lVar9);
      iVar1 = puVar4[1];
      if (iVar1 == 1) {
        _SBServerAddIntKeyValue(param_2,*puVar4,*pbVar10);
        pbVar10 = pbVar10 + 1;
        iVar12 = iVar12 + -1;
      }
      else if (iVar1 < 1) {
        if (-1 < iVar1) {
          if (param_5 == 0) {
            uVar2 = 0xff;
          }
          else {
            uVar2 = (uint)*pbVar10;
            pbVar10 = pbVar10 + 1;
            iVar12 = iVar12 + -1;
          }
          if (uVar2 == 0xff) {
            _SBServerAddKeyValue(param_2,*puVar4,pbVar10);
            sVar5 = _strlen((char *)pbVar10);
            pbVar10 = pbVar10 + sVar5 + 1;
            iVar12 = iVar12 - (sVar5 + 1);
          }
          else {
            _SBServerAddKeyValue(param_2,*puVar4,*(undefined4 *)(param_1 + uVar2 * 4 + 0x7c));
          }
        }
      }
      else if (iVar1 < 3) {
        _memcpy(&local_40,pbVar10,2);
        _SBServerAddIntKeyValue(param_2,*puVar4,local_40);
        pbVar10 = pbVar10 + 2;
        iVar12 = iVar12 + -2;
      }
    }
    bVar7 = _SBServerGetState(param_2);
    _SBServerSetState(param_2,bVar7 | 1);
  }
  if ((bVar8 & 0x80) != 0) {
    for (; (*pbVar10 != 0 && (0 < iVar12)); iVar12 = (iVar12 - (sVar5 + 1)) - (sVar6 + 1)) {
      sVar5 = _strlen((char *)pbVar10);
      pbVar11 = pbVar10 + sVar5 + 1;
      _SBServerAddKeyValue(param_2,pbVar10,pbVar11);
      sVar6 = _strlen((char *)pbVar11);
      pbVar10 = pbVar11 + sVar6 + 1;
    }
    iVar12 = iVar12 + -1;
    bVar8 = _SBServerGetState(param_2);
    _SBServerSetState(param_2,bVar8 | 2);
  }
  return param_4 - iVar12;
}


