/*
 * Program: BF1942_r.exe
 * Function: FUN_006e5efc
 * Entry: 006e5efc
 * Naming: address-based
 */


void FUN_006e5efc(void)

{
  DWORD DVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (*(undefined4 **)(in_ECX + 0x34) == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x34);
  }
  for (; puVar2 != *(undefined4 **)(in_ECX + 0x34); puVar2 = (undefined4 *)*puVar2) {
    DVar1 = WaitForSingleObject((HANDLE)puVar2[0xc],0);
    if (DVar1 == 0) {
      (**(code **)(*(int *)puVar2[2] + 0xc))(puVar2 + 3,*(undefined1 *)(puVar2 + 10),puVar2[0xb]);
      FindNextChangeNotification((HANDLE)puVar2[0xc]);
    }
  }
  return;
}


