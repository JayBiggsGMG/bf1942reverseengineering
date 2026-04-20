/*
 * Program: BF1942_r.exe
 * Function: FUN_0090acaf
 * Entry: 0090acaf
 * Naming: address-based
 */


undefined4 FUN_0090acaf(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 local_20c [256];
  char local_10c [256];
  undefined4 *local_c;
  int local_8;
  
  cVar1 = FUN_0090a089(param_1,local_20c,0x100,"Static string");
  if (cVar1 != '\0') {
    iVar2 = FUN_009005de();
    if (iVar2 == 0) {
      local_8 = 0;
      cVar1 = FUN_0090a089(param_1,local_10c,0x100,"Static string");
      if (cVar1 != '\0') {
        local_c = (undefined4 *)(in_ECX + 0x14);
        do {
          if (local_10c[0] == '\0') {
            *(undefined4 *)(in_ECX + 0x14 + local_8 * 4) = 0;
            uVar3 = FUN_00909feb();
            *(undefined4 *)(in_ECX + 0x10) = uVar3;
            return 1;
          }
          uVar3 = FUN_0090056b();
          local_8 = local_8 + 1;
          *local_c = uVar3;
          local_c = local_c + 1;
          cVar1 = FUN_0090a089(param_1,local_10c,0x100,"Static string");
        } while (cVar1 != '\0');
      }
    }
    else {
      FUN_008ff2b5(param_1,"Meme: Error: Wrong file version(%s)\r\n",local_20c);
    }
  }
  return 0;
}


