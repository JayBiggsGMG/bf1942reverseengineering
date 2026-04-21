// Original: inflateInit2_
// Cleaned: inflateInit2
// Address: 0x080FFA50


undefined4 inflateInit2_(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 in_ECX;
  
  if (((param_3 == (char *)0x0) || (*param_3 != '1')) || (param_4 != 0x38)) {
    uVar1 = 0xfffffffa;
  }
  else {
    uVar1 = 0xfffffffe;
    if (param_1 != 0) {
      pcVar2 = *(code **)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (pcVar2 == (code *)0x0) {
        *(code **)(param_1 + 0x20) = zcalloc;
        *(undefined4 *)(param_1 + 0x28) = 0;
        pcVar2 = zcalloc;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        *(code **)(param_1 + 0x24) = zcfree;
      }
      iVar3 = (*pcVar2)(*(undefined4 *)(param_1 + 0x28),1,0x18,in_ECX);
      *(int *)(param_1 + 0x1c) = iVar3;
      uVar1 = 0xfffffffc;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        if (param_2 < 0) {
          param_2 = -param_2;
          *(undefined4 *)(iVar3 + 0xc) = 1;
        }
        if (param_2 - 8U < 8) {
          iVar3 = *(int *)(param_1 + 0x1c);
          *(int *)(iVar3 + 0x10) = param_2;
          iVar4 = inflate_blocks_new(param_1,(*(int *)(iVar3 + 0xc) != 0) - 1 & 0x80fb220,
                                     1 << ((byte)param_2 & 0x1f),param_2);
          *(int *)(iVar3 + 0x14) = iVar4;
          if (iVar4 == 0) {
            inflateEnd(param_1);
            uVar1 = 0xfffffffc;
          }
          else {
            inflateReset(param_1);
            uVar1 = 0;
          }
        }
        else {
          inflateEnd(param_1);
          uVar1 = 0xfffffffe;
        }
      }
    }
  }
  return uVar1;
}

