/*
 * Program: BF1942_r.exe
 * Function: FUN_00804a16
 * Entry: 00804a16
 * Naming: address-based
 */


undefined4 FUN_00804a16(int *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00804969(&local_1c,&local_10);
  FUN_006ba57b();
  FUN_006ba57b();
  FUN_006ba57b();
  FUN_006ba57b();
  FUN_006ba57b();
  for (iVar1 = *(int *)(in_ECX + 0x3c); iVar1 != *(int *)(in_ECX + 0x40); iVar1 = iVar1 + 4) {
    FUN_006ba7a0();
  }
  iVar1 = *(int *)(in_ECX + 0x14) << ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      iVar1 = FUN_00804804(*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4));
      FUN_006ba57b();
      if (iVar1 < 0) {
        (**(code **)(*param_1 + 0x10))
                  (*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4),*(int *)(in_ECX + 4) << 2);
      }
      iVar1 = *(int *)(in_ECX + 0x14) << ((byte)*(undefined4 *)(in_ECX + 0x20) & 0x1f);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


