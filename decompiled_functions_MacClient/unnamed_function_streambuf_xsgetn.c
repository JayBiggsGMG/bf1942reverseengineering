/*
 * Program: Battlefield 1942
 * Function: std::streambuf::xsgetn
 * Entry: 007f2934
 * Naming: semantic
 */


/* std::streambuf::xsgetn(char*, int) */

size_t __thiscall std::streambuf::xsgetn(streambuf *this,char *param_1,int param_2)

{
  byte *pbVar1;
  size_t *psVar2;
  uint uVar3;
  size_t sVar4;
  size_t sStack00000020;
  size_t local_20 [8];
  
  psVar2 = &stack0x00000020;
  local_20[0] = *(int *)(this + 0xc) - *(int *)(this + 8);
  if (*(int *)(this + 0xc) - *(int *)(this + 8) < param_2) {
    psVar2 = local_20;
  }
  sVar4 = *psVar2;
  sStack00000020 = param_2;
  if (0 < (int)sVar4) {
    _memcpy(param_1,*(void **)(this + 8),sVar4);
    param_1 = param_1 + sVar4;
    *(size_t *)(this + 8) = *(int *)(this + 8) + sVar4;
    sStack00000020 = sStack00000020 - sVar4;
  }
  while( true ) {
    if ((int)sStack00000020 < 1) {
      return sVar4;
    }
    pbVar1 = *(byte **)(this + 8);
    if (pbVar1 < *(byte **)(this + 0xc)) {
      *(byte **)(this + 8) = pbVar1 + 1;
      uVar3 = (uint)*pbVar1;
    }
    else {
      uVar3 = (**(code **)(*(int *)this + 0x28))(this);
    }
    if (uVar3 == 0xffffffff) break;
    *param_1 = (char)uVar3;
    sVar4 = sVar4 + 1;
    param_1 = param_1 + 1;
    sStack00000020 = sStack00000020 - 1;
  }
  return sVar4;
}


