/*
 * Program: BF1942_r.exe
 * Function: FUN_0095d907
 * Entry: 0095d907
 * Naming: address-based
 */


undefined4
FUN_0095d907(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((0 < param_9) && (param_9 < 10)) {
    iVar1 = (param_9 * 3 + -3) * 8;
    uVar2 = FUN_0095d588(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 *)(&DAT_00bcbdb8 + iVar1),
                         *(undefined4 *)(&DAT_00bcbdbc + iVar1),
                         *(undefined4 *)(&DAT_00bcbdc0 + iVar1),0,
                         *(undefined4 *)(&DAT_00bcbdc8 + iVar1),
                         *(undefined4 *)(&DAT_00bcbdcc + iVar1));
    return uVar2;
  }
  return 0xffffffff;
}


