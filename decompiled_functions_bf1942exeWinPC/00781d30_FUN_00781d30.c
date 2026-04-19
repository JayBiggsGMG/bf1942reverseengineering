// Function: FUN_00781d30
// Address: 00781d30


undefined4 * __thiscall
FUN_00781d30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_00938028;
  param_1[3] = param_3;
  param_1[4] = 0x4e6e6b28;
  param_1[5] = param_4;
  param_1[6] = param_5;
  puVar1 = (undefined4 *)FUN_0045baf0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1;
  }
  param_1[8] = puVar1;
  param_1[9] = 0;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_0078ffe0(&param_2,uVar2,puVar1);
  puVar1 = *(undefined4 **)(param_6 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_00781c90(param_1[8],uVar2,puVar1,param_2);
  return param_1;
}


