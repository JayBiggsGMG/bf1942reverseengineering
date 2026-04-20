// Original: inflate_trees_bits
// Cleaned: trees::bits
// Address: 0x08100820


int inflate_trees_bits(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                      int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 local_14;
  
  local_14 = 0;
  iVar1 = (**(code **)(param_5 + 0x20))(*(undefined4 *)(param_5 + 0x28),0x13,4);
  iVar2 = -4;
  if (iVar1 != 0) {
    iVar2 = huft_build(param_1,0x13,0x13,0,0,param_3,param_2,param_4,&local_14,iVar1,extraout_ECX,
                       extraout_ECX);
    iVar3 = iVar2;
    if (iVar2 == -3) {
      *(char **)(param_5 + 0x18) = "oversubscribed dynamic bit lengths tree";
    }
    else if ((iVar2 == -5) || (iVar3 = *param_2, iVar3 == 0)) {
      *(char **)(param_5 + 0x18) = "incomplete dynamic bit lengths tree";
      iVar2 = -3;
    }
    (**(code **)(param_5 + 0x24))(*(undefined4 *)(param_5 + 0x28),iVar1,iVar3,iVar3);
  }
  return iVar2;
}

