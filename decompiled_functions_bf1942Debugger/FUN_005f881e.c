/*
 * Program: BF1942_r.exe
 * Function: FUN_005f881e
 * Entry: 005f881e
 * Naming: address-based
 */


void FUN_005f881e(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *in_ECX;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (0.0 <= (float)in_ECX[7]) {
    puVar1 = (undefined4 *)thunk_FUN_0046e4f4(local_1c,in_ECX + 9);
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    uStack_8 = puVar1[2];
    piVar2 = (int *)(**(code **)(*in_ECX + 0x10))();
    (**(code **)(*piVar2 + 0x54))
              (in_ECX[8],in_ECX + 0x12,in_ECX + 0x17,&local_10,in_ECX[0x1a],in_ECX[0x1b]);
    in_ECX[7] = -0x40800000;
  }
  return;
}


