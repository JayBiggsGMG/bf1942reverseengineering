/*
 * Program: Battlefield 1942
 * Function: std::__putnumber<wchar_t,wchar_t*>
 * Entry: 008a8404
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* wchar_t* std::__putnumber<wchar_t, wchar_t*>(wchar_t*, std::ios_base&, wchar_t, wchar_t const*,
   int, wchar_t const, int) */

wchar_t * std::__putnumber<wchar_t,wchar_t*>
                    (wchar_t *param_1,ios_base *param_2,wchar_t param_3,wchar_t *param_4,int param_5
                    ,wchar_t param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  
  puVar3 = (undefined4 *)(int)param_6;
  iVar5 = 0;
  if (param_5 + param_7 < *(int *)(param_2 + 0x2c)) {
    iVar5 = *(int *)(param_2 + 0x2c) - (param_5 + param_7);
  }
  uVar6 = *(ushort *)(param_2 + 0x30) & 0xb0;
  iVar2 = (int)param_3;
  if ((uVar6 != 0x20) && (uVar6 != 0x10)) {
    for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
      *(int *)param_1 = iVar2;
      param_1 = param_1 + 2;
    }
  }
  for (iVar4 = 0; iVar4 < param_5; iVar4 = iVar4 + 1) {
    uVar1 = *(undefined4 *)param_4;
    param_4 = param_4 + 2;
    *(undefined4 *)param_1 = uVar1;
    param_1 = param_1 + 2;
  }
  if (uVar6 == 0x10) {
    for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
      *(int *)param_1 = iVar2;
      param_1 = param_1 + 2;
    }
  }
  for (iVar4 = 0; iVar4 < param_7; iVar4 = iVar4 + 1) {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    *(undefined4 *)param_1 = uVar1;
    param_1 = param_1 + 2;
  }
  if (uVar6 == 0x20) {
    for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
      *(int *)param_1 = iVar2;
      param_1 = param_1 + 2;
    }
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  return param_1;
}


