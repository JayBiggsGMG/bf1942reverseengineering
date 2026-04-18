// Function: FUN_0050bf10
// Address: 0050bf10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0050bf10(float *param_1,int *param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined **unaff_ESI;
  float unaff_EDI;
  undefined4 *puVar4;
  undefined ***pppuVar5;
  float fStack_44;
  undefined1 auStack_40 [4];
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined **ppuStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param_2 != (int *)0x0) && (iVar3 = (**(code **)(*param_2 + 8))(DAT_008dcbe0), iVar3 != 0)) {
    param_2 = (int *)FUN_00508de0();
  }
  fStack_3c = *param_1 - param_3;
  ppuStack_18 = &PTR_FUN_008ebe80;
  uStack_10 = 0x200;
  fStack_44 = 0.0;
  uStack_30 = 0;
  fStack_38 = param_1[1] - param_4;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_c = 0;
  fStack_34 = param_1[2] - param_5;
  pppuVar5 = &ppuStack_18;
  puVar4 = &uStack_c;
  uStack_8 = 0;
  uStack_4 = 0;
  fStack_24 = fStack_3c;
  fStack_20 = fStack_38;
  fStack_1c = fStack_34;
  piStack_14 = param_2;
  (**(code **)(*DAT_0097d764 + 0x48))(&fStack_44,&uStack_30,puVar4,auStack_40);
  if (puVar4 != (undefined4 *)0x0) {
    *param_1 = unaff_EDI;
    param_1[1] = (float)unaff_ESI;
    param_1[2] = fStack_44;
    ppuStack_18 = unaff_ESI;
    FUN_0040e2d0();
    fVar1 = (float)&fStack_3c * _DAT_008c53cc;
    fVar2 = (float)pppuVar5 * _DAT_008c53cc;
    *param_1 = unaff_EDI - (float)&param_3 * _DAT_008c53cc;
    param_1[1] = (float)ppuStack_18 - fVar1;
    param_1[2] = fStack_44 - fVar2;
  }
  return;
}


