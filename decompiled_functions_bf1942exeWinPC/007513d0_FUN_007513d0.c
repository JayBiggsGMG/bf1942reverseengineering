// Function: FUN_007513d0
// Address: 007513d0


void __fastcall FUN_007513d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[1];
  *param_1 = &PTR_FUN_00936ff8;
  if (iVar1 != 0) {
    FUN_0073cc60();
    FUN_0045bb60(iVar1);
  }
  puVar2 = (undefined4 *)param_1[6];
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0045bb60(*puVar2);
    FUN_0045bb60(puVar2[1]);
    FUN_0045bb60(puVar2[2]);
    FUN_0045bb60(puVar2[3]);
    FUN_0045bb60(puVar2);
  }
  if (param_1[8] != 0) {
    FUN_0045bb60(param_1[8]);
  }
  *param_1 = &PTR_LAB_009362a8;
  return;
}


