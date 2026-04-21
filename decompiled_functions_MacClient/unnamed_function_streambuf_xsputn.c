/*
 * Program: Battlefield 1942
 * Function: std::streambuf::xsputn
 * Entry: 007f2828
 * Naming: semantic
 */


/* std::streambuf::xsputn(char const*, int) */

size_t __thiscall std::streambuf::xsputn(streambuf *this,char *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  size_t *psVar3;
  uint uVar4;
  size_t sVar5;
  size_t sStack00000020;
  size_t local_20 [8];
  
  psVar3 = &stack0x00000020;
  local_20[0] = *(int *)(this + 0x18) - *(int *)(this + 0x14);
  if (*(int *)(this + 0x18) - *(int *)(this + 0x14) < param_2) {
    psVar3 = local_20;
  }
  sVar5 = *psVar3;
  sStack00000020 = param_2;
  if (0 < (int)sVar5) {
    _memcpy(*(void **)(this + 0x14),param_1,sVar5);
    param_1 = param_1 + sVar5;
    *(size_t *)(this + 0x14) = *(int *)(this + 0x14) + sVar5;
    sStack00000020 = sStack00000020 - sVar5;
  }
  while( true ) {
    if ((int)sStack00000020 < 1) {
      return sVar5;
    }
    pbVar2 = *(byte **)(this + 0x14);
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    if (pbVar2 < *(byte **)(this + 0x18)) {
      *pbVar2 = bVar1;
      *(byte **)(this + 0x14) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
    else {
      uVar4 = (**(code **)(*(int *)this + 0x34))(this,bVar1);
    }
    if (uVar4 == 0xffffffff) break;
    sVar5 = sVar5 + 1;
    sStack00000020 = sStack00000020 - 1;
  }
  return sVar5;
}


