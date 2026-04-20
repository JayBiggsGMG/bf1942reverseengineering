/*
 * Program: BF1942_r.exe
 * Function: FUN_00845e71
 * Entry: 00845e71
 * Naming: address-based
 */


void FUN_00845e71(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44 [16];
  
  if ((DAT_00d3520c != (int *)0x0) && (*DAT_00d3520c != 0)) {
    FUN_00695cfb();
    puVar1 = (undefined4 *)thunk_FUN_0041d2fd();
    puVar3 = local_44;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    thunk_FUN_0049d498();
    thunk_FUN_0049eae5(0,0);
    thunk_FUN_0049e48e();
    thunk_FUN_0049de86();
    FUN_0063e9db();
    thunk_FUN_0049dd3a();
    FUN_005ef50d();
    thunk_FUN_0049d9a2();
    FUN_00697d07();
    thunk_FUN_0049f8bd();
    thunk_FUN_0049fa09();
    (**(code **)(*DAT_00c549c4 + 0x78))(*DAT_00d3520c,0);
    (**(code **)(*DAT_00c549c4 + 0x84))(4,0,(uint)DAT_00d3520c[2] / 3);
    FUN_00695daa();
  }
  return;
}


