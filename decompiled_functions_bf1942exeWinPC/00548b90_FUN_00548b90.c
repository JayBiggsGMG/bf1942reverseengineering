// Function: FUN_00548b90
// Address: 00548b90


bool __thiscall
FUN_00548b90(int *param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined **ppuStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param_1 != (int *)0x0) && (iVar1 = (**(code **)(*param_1 + 8))(DAT_008dcbe0), iVar1 != 0)) {
    param_1 = (int *)FUN_00508de0();
  }
  param_5 = param_5 - param_2;
  ppuStack_24 = &PTR_FUN_008f8308;
  uStack_1c = 0x200;
  uStack_38 = 0;
  param_6 = param_6 - param_3;
  uStack_c = 0;
  uStack_8 = 0;
  param_7 = param_7 - param_4;
  fStack_2c = param_3;
  puVar2 = &uStack_c;
  fStack_28 = param_4;
  uStack_4 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  fStack_30 = param_2;
  piStack_20 = param_1;
  (**(code **)(*DAT_0097d764 + 0x48))
            (&uStack_38,puVar2,&uStack_18,auStack_34,&fStack_30,&param_5,&ppuStack_24);
  return puVar2 == (undefined4 *)0x0;
}


