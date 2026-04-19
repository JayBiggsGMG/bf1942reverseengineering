// Function: FUN_007d90c0
// Address: 007d90c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_007d90c0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_007f8570(param_2,param_3);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  if ((_DAT_00a8e824 & 1) == 0) {
    _DAT_00a8e824 = _DAT_00a8e824 | 1;
    FUN_007edf40("dice::meme::BfLocaleData");
    _DAT_00a8e814 = &PTR_LAB_0093de48;
    _atexit(FUN_008c1bf0);
  }
  uVar2 = (**(code **)(*param_3 + 0x6c))(param_2,(int *)(param_1 + 0x2c),"Locale",&DAT_00a8e814);
  if ((char)uVar2 != '\0') {
    uVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x24,"Valid",0);
    if ((char)uVar2 != '\0') {
      uVar2 = (**(code **)(*param_3 + 0x6c))(param_2,param_1 + 0x28,"String Id",0);
      if ((char)uVar2 != '\0') {
        iVar1 = *(int *)(param_1 + 0x2c);
        if ((iVar1 != 0) && (*(char *)(param_1 + 0x30) != '\0')) {
          *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
          *(undefined1 *)(param_1 + 0x30) = 0;
        }
        return CONCAT31((int3)((uint)iVar1 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}


