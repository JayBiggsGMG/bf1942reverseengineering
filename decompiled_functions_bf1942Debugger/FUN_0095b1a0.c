/*
 * Program: BF1942_r.exe
 * Function: FUN_0095b1a0
 * Entry: 0095b1a0
 * Naming: address-based
 */


undefined4
FUN_0095b1a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((0 < param_9) && (param_9 < 10)) {
    iVar1 = (param_9 * 3 + -3) * 8;
    uVar2 = FUN_0095ade5(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 *)(&DAT_00bcbc08 + iVar1),
                         *(undefined4 *)(&DAT_00bcbc0c + iVar1),
                         *(undefined4 *)(&DAT_00bcbc10 + iVar1),0,
                         *(undefined4 *)(&DAT_00bcbc18 + iVar1),
                         *(undefined4 *)(&DAT_00bcbc1c + iVar1));
    return uVar2;
  }
  return 0xffffffff;
}


