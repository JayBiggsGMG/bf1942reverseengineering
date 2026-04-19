// Function: FUN_0074e820
// Address: 0074e820


void FUN_0074e820(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_40 [16];
  
  if ((DAT_00a89f7c != (int *)0x0) && (*DAT_00a89f7c != 0)) {
    FUN_006038c0();
    puVar1 = (undefined4 *)FUN_00403db0();
    puVar3 = local_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_0045fce0();
    FUN_00460400(0,0);
    FUN_00460230();
    FUN_00460040();
    FUN_005b8460();
    FUN_0045ffc0();
    FUN_00570590();
    FUN_0045fea0();
    FUN_006045f0();
    FUN_00460750();
    FUN_004607d0();
    (**(code **)(*DAT_009a99d4 + 0x78))(*DAT_00a89f7c,0);
    (**(code **)(*DAT_009a99d4 + 0x84))(4,0,(uint)DAT_00a89f7c[2] / 3);
    FUN_00603900();
    return;
  }
  return;
}


