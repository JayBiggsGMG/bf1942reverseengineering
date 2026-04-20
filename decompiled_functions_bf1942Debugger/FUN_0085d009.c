/*
 * Program: BF1942_r.exe
 * Function: FUN_0085d009
 * Entry: 0085d009
 * Naming: address-based
 */


undefined4 FUN_0085d009(undefined1 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = (undefined4 *)FUN_007fec36(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00bab088;
    puVar1[1] = in_ECX;
    *(undefined1 *)(puVar1 + 2) = *param_1;
    puVar1[3] = param_2;
  }
  uVar2 = FUN_0085cdb6();
  param_1 = (undefined1 *)uVar2;
  FUN_0085982a(*(undefined4 *)(in_ECX + 4),&param_1);
  return uVar2;
}


