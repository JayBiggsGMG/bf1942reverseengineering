// Original: chatEnumChannels
// Cleaned: chatEnumChannels
// Address: 0x08109BC0


void __regparm2
chatEnumChannels(undefined4 param_1,undefined4 param_2,int *param_3,undefined1 *param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (*param_3 != 0) {
    if (param_4 == (undefined1 *)0x0) {
      param_4 = &DAT_08663f96;
    }
    ciSocketSendf(param_3 + 7,"LIST %s",param_4,param_2);
    uVar2 = ciAddLISTFilter(param_3,param_5,param_6,param_7);
    uVar1 = extraout_ECX;
    while (param_8 != 0) {
      ciThink(param_3,uVar2,uVar1,uVar1);
      msleep(10);
      param_8 = ciCheckForID(param_3,uVar2);
      uVar1 = extraout_ECX_00;
    }
  }
  return;
}

