// Original: ptaPatchCompletedCallback
// Cleaned: ptaPatchCompletedCallback
// Address: 0x080FACD0


undefined4
ptaPatchCompletedCallback
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 local_194;
  undefined4 local_190;
  char local_18c [100];
  undefined1 local_128;
  char local_11c [255];
  undefined1 local_1d;
  
  if (((param_2 == 0) && (iVar1 = ptaGetKeyValue(param_3,"\\newver\\",0,0), iVar1 != 0)) &&
     (iVar1 = __strtol_internal(iVar1,0,10,0), iVar1 != 0)) {
    iVar3 = ptaGetKeyValue(param_3,"\\lockout\\",iVar1,iVar1);
    local_194 = 0;
    iVar1 = 0;
    if ((iVar3 != 0) && (iVar1 = __strtol_internal(iVar3,0,10,0), iVar1 != 0)) {
      local_194 = 1;
    }
    iVar1 = ptaGetKeyValue(param_3,"\\fpfileid\\",iVar1,iVar1);
    local_190 = 0;
    if (iVar1 != 0) {
      local_190 = __strtol_internal(iVar1,0,10,0);
    }
    pcVar4 = (char *)ptaGetKeyValue(param_3,"\\newvername\\",local_190,local_190);
    if (pcVar4 == (char *)0x0) {
      local_11c[0] = '\0';
      uVar2 = extraout_ECX;
    }
    else {
      strncpy(local_11c,pcVar4,0x100);
      local_1d = 0;
      uVar2 = extraout_ECX_00;
    }
    pcVar4 = (char *)ptaGetKeyValue(param_3,"\\dlurl\\",uVar2,uVar2);
    if (pcVar4 == (char *)0x0) {
      local_18c[0] = '\0';
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = strncpy(local_18c,pcVar4,0x65);
      local_128 = 0;
    }
    ptaCallPatchCallback(param_5,1,local_194,local_11c,local_190,local_18c,pcVar4,pcVar4);
    return 1;
  }
  uVar2 = ptaPatchFailed(param_5);
  return uVar2;
}

