/*
 * Program: BF1942_r.exe
 * Function: FUN_006869e4
 * Entry: 006869e4
 * Naming: address-based
 */


undefined4 FUN_006869e4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_254 [256];
  char local_154 [256];
  undefined1 local_54 [72];
  int local_c;
  int local_8;
  
  local_c = 1;
  local_8 = 2;
  FUN_0068690a("TESTKEY",7);
  FUN_006867a4(&local_c,&local_8);
  if ((((local_c != -0x20ccc02e) || (local_8 != 0x30a71bb4)) ||
      (FUN_006867f1(&local_c,&local_8), local_c != 1)) || (local_8 != 2)) {
    return 0;
  }
  FUN_0096cbfa();
  local_8 = 0;
  do {
    FUN_0096cca2();
    FUN_0068690a(local_54,0x48);
    iVar3 = 0;
    do {
      FUN_0096cca2();
      memcpy(local_254,local_154,0x100);
      FUN_00686867(local_154,0x100);
      iVar1 = memcmp(local_154,local_254,0x100);
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = 0;
      iVar1 = 0;
      do {
        if (local_154[iVar1] == local_254[iVar1]) {
          iVar2 = iVar2 + 1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x100);
      if (6 < iVar2) {
        return 0;
      }
      FUN_006868cd(local_154,0x100);
      iVar1 = memcmp(local_154,local_254,0x100);
      if (iVar1 != 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x50);
    local_8 = local_8 + 1;
    if (7 < local_8) {
      return 1;
    }
  } while( true );
}


