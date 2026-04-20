/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc92f
 * Entry: 004cc92f
 * Naming: address-based
 */


void FUN_004cc92f(undefined4 *param_1)

{
  char *_Dest;
  int iVar1;
  char *in_EDX;
  undefined4 *puVar2;
  char local_168 [128];
  undefined4 local_e8 [12];
  int local_b8;
  undefined4 local_98;
  char *local_94;
  undefined4 local_90;
  undefined1 local_8c;
  char *local_c;
  
  local_c = in_EDX;
  _Dest = malloc(2);
  if (_Dest != (char *)0x0) {
    strcpy(_Dest,"");
    memset(local_168,0,0x15c);
    puVar2 = local_e8;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    strcpy(local_168,local_c);
    local_b8 = FUN_004c7768(&LAB_004cc815,&DAT_004cc81c,&DAT_004cc822);
    if (local_b8 != 0) {
      local_8c = 0;
      local_98 = 0;
      local_90 = 0;
      local_94 = _Dest;
      iVar1 = FUN_004d0e86(&DAT_004cc8e2,0,0);
      if (iVar1 != -1) {
        FUN_004d0bd4();
      }
      FUN_004c75f5();
    }
  }
  return;
}


