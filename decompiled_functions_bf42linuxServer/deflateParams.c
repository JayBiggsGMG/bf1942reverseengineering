// Original: deflateParams
// Cleaned: deflateParams
// Address: 0x080FBA30


undefined4 deflateParams(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_14;
  
  local_14 = 0;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) {
    if (param_2 == 0xffffffff) {
      param_2 = 6;
    }
    if (((param_2 < 10) && (-1 < param_3)) && (param_3 < 3)) {
      uVar2 = *(uint *)(iVar1 + 0x7c);
      if ((*(int *)(configuration_table + uVar2 * 0xc + 8) !=
           *(int *)(configuration_table + param_2 * 0xc + 8)) &&
         (iVar3 = *(int *)(param_1 + 8), iVar3 != 0)) {
        local_14 = deflate(param_1,1,iVar3,iVar3);
        uVar2 = *(uint *)(iVar1 + 0x7c);
      }
      if (uVar2 != param_2) {
        *(uint *)(iVar1 + 0x7c) = param_2;
        iVar3 = param_2 * 0xc;
        *(uint *)(iVar1 + 0x78) = (uint)*(ushort *)(configuration_table + iVar3 + 2);
        *(uint *)(iVar1 + 0x84) = (uint)*(ushort *)(configuration_table + iVar3);
        *(uint *)(iVar1 + 0x88) = (uint)*(ushort *)(configuration_table + iVar3 + 4);
        *(uint *)(iVar1 + 0x74) = (uint)*(ushort *)(configuration_table + iVar3 + 6);
      }
      *(int *)(iVar1 + 0x80) = param_3;
      return local_14;
    }
  }
  return 0xfffffffe;
}

