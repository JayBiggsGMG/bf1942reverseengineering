// Function: FUN_004623c0
// Address: 004623c0


void __fastcall FUN_004623c0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((((DAT_0095f8d4 != (int *)0x0) &&
       (puVar1 = *(undefined4 **)(DAT_00971eac + 0x228), puVar1 != (undefined4 *)0x0)) &&
      (*(int *)(DAT_00971eac + 0x22c) - (int)puVar1 >> 2 != 0)) &&
     (iVar2 = (**(code **)(*DAT_0095f8d4 + 0x24))(*puVar1), iVar2 != 0)) {
    (**(code **)(*DAT_00a896b8 + 0x10))(iVar2);
    (**(code **)(*DAT_00a896b8 + 0x14))(1);
    if ((*(int *)(iVar2 + 0x94) != 0) && (*(int *)(param_1 + 8) != 0)) {
      (**(code **)(*DAT_00a896b8 + 0x20))(*(int *)(param_1 + 8),*(int *)(iVar2 + 0x94));
    }
  }
  return;
}


