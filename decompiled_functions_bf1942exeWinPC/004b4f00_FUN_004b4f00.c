// Function: FUN_004b4f00
// Address: 004b4f00


undefined4 __thiscall FUN_004b4f00(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *unaff_retaddr;
  
  if (param_3 < 0x801) {
    (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    if (*(uint *)(param_1 + 8) < 0x40) {
      puVar1 = (undefined4 *)FUN_0045baf0(param_3);
      for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar1 = *unaff_retaddr;
        unaff_retaddr = unaff_retaddr + 1;
        puVar1 = puVar1 + 1;
      }
      for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
        *(undefined1 *)puVar1 = *(undefined1 *)unaff_retaddr;
        unaff_retaddr = (undefined4 *)((int)unaff_retaddr + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
      FUN_004b4d50(*(undefined4 *)(param_1 + 4),&stack0xffffffec);
      return 1;
    }
  }
  return 0;
}


