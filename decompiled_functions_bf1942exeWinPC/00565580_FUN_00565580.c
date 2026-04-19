// Function: FUN_00565580
// Address: 00565580


undefined4 * __thiscall FUN_00565580(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0057cf40(param_2);
  param_1[0x57] = &PTR_LAB_008ebe18;
  *param_1 = &PTR_LAB_008fb838;
  param_1[0x1b] = &PTR_LAB_008fb828;
  param_1[0x57] = &PTR_LAB_008fb7d8;
  param_1[0x58] = 1;
  param_1[0x5a] = 0x4f800000;
  param_1[0x6b] = 0x3e99999a;
  param_1[0x6c] = 0x41000000;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  iVar1 = FUN_0045baf0(0x18);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[0x7f] = iVar1;
  param_1[0x80] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  param_1[0x82] = *(undefined4 *)(param_2 + 0x260);
  puVar2 = (undefined4 *)FUN_00403db0();
  puVar3 = param_1 + 0x8c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x9d] = 0;
  param_1[0x9e] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  param_1[0x59] = 3;
  FUN_00564c90(3,0,0);
  param_1[0x9c] = 3;
  param_1[0x6d] = 0x3f800000;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0x3f800000;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0x3f800000;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0xbf800000;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  iVar1 = FUN_00403db0();
  FUN_00462520(iVar1,iVar1 + 0x10,iVar1 + 0x20,iVar1 + 0x30);
  param_1[0x9f] = 0x3f800000;
  return param_1;
}


