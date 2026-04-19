// Function: FUN_00629120
// Address: 00629120


undefined1 __fastcall FUN_00629120(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  undefined4 uVar5;
  
  uVar5 = DAT_00903b3c;
  piVar2 = (int *)(**(code **)(*DAT_009a4f50 + 0x28))(DAT_00903b3c,DAT_00903ab0,0);
  (**(code **)(*piVar2 + 0x3c))(param_2,unaff_EBX,1,10);
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x40))();
  for (uVar4 = (uint)(param_2 * unaff_EBX) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar3 = *unaff_EDI;
    unaff_EDI = unaff_EDI + 1;
    puVar3 = puVar3 + 1;
  }
  for (uVar4 = param_2 * unaff_EBX & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)unaff_EDI;
    unaff_EDI = (undefined4 *)((int)unaff_EDI + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  uVar1 = (**(code **)(*DAT_009a99d8 + 0x14))(uVar5,piVar2);
  (**(code **)(*piVar2 + 4))();
  return uVar1;
}


