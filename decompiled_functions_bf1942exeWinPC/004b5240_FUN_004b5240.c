// Function: FUN_004b5240
// Address: 004b5240


void __fastcall FUN_004b5240(int param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (param_1 != 1)) {
    uVar3 = *(undefined4 *)(param_2 + 0x3c);
    iVar1 = (**(code **)(*DAT_0097d76c + 0x7c))(uVar3);
    fVar2 = (float10)FUN_007dde00(uVar3,iVar1,param_1);
    ceil((double)(fVar2 * (float10)iVar1));
    FUN_00804af0();
    return;
  }
  iVar1 = (**(code **)(*DAT_0097d76c + 0x78))();
  fVar2 = (float10)FUN_007dde00();
  ceil((double)(fVar2 * (float10)iVar1));
  FUN_00804af0();
  return;
}


