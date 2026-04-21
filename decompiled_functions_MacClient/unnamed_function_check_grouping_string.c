/*
 * Program: Battlefield 1942
 * Function: std::__check_grouping<std::string>
 * Entry: 00806674
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __bool8 std::__check_grouping<std::string >(std::string const&, std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

undefined8 std::__check_grouping<std::string>(string *param_1,vector *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  string *psVar3;
  int iVar4;
  string sVar5;
  uint uVar6;
  
  uVar6 = 0;
  iVar4 = *(int *)(param_2 + 4);
  sVar5 = (string)0x7f;
  uVar1 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
  while( true ) {
    if (iVar4 == 0) {
      return 0;
    }
    if (uVar1 == 0) {
      uVar2 = *(uint *)(param_1 + 4);
    }
    else {
      uVar2 = (byte)*param_1 & 0x7f;
    }
    if (uVar6 < uVar2) {
      if (uVar1 == 0) {
        psVar3 = *(string **)(param_1 + 8);
      }
      else {
        psVar3 = param_1 + 1;
      }
      sVar5 = psVar3[uVar6];
    }
    if (sVar5 == (string)0x0) break;
    if (0x7e < (byte)sVar5) {
      return 0;
    }
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      if ((byte)sVar5 < (byte)**(string **)param_2) {
        return 1;
      }
    }
    else if (sVar5 != *(string *)(*(int *)param_2 + iVar4)) {
      return 1;
    }
    uVar6 = uVar6 + 1;
  }
  return 0;
}


