/*
 * Program: BF1942_r.exe
 * Function: FUN_005fe888
 * Entry: 005fe888
 * Naming: address-based
 */


void FUN_005fe888(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  float *pfVar3;
  undefined1 local_c4 [64];
  undefined1 local_84 [64];
  undefined1 local_44 [64];
  
  iVar1 = in_ECX[0x13];
  if (*(char *)(iVar1 + 0x254) != '\0') {
    pfVar3 = (float *)(iVar1 + 0x20c);
    if ((*pfVar3 < (float)in_ECX[0x47]) ||
       (pfVar3 = (float *)(iVar1 + 0x200), (float)in_ECX[0x47] < *pfVar3)) {
      in_ECX[0x47] = (int)*pfVar3;
    }
    pfVar3 = (float *)(iVar1 + 0x210);
    if ((*pfVar3 < (float)in_ECX[0x48]) ||
       (pfVar3 = (float *)(iVar1 + 0x204), (float)in_ECX[0x48] < *pfVar3)) {
      in_ECX[0x48] = (int)*pfVar3;
    }
    pfVar3 = (float *)(iVar1 + 0x214);
    if ((*pfVar3 < (float)in_ECX[0x49]) ||
       (pfVar3 = (float *)(iVar1 + 0x208), (float)in_ECX[0x49] < *pfVar3)) {
      in_ECX[0x49] = (int)*pfVar3;
    }
  }
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  *(undefined1 *)(in_ECX + 0x56) = 0;
  thunk_FUN_0042af41();
  thunk_FUN_0042af41();
  FUN_005fe3d6(iVar1 + 0x218);
  thunk_FUN_0042d6eb();
  thunk_FUN_0042ab8a(local_44,local_84);
  uVar2 = FUN_005de184();
  thunk_FUN_0042ab8a(local_c4,uVar2);
  (**(code **)(*in_ECX + 0x74))(local_44);
  return;
}


