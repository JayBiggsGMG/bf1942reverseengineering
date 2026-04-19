// Function: FUN_00643780
// Address: 00643780


undefined4 FUN_00643780(int *param_1)

{
  int iVar1;
  undefined1 *unaff_retaddr;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  byte bStack_19;
  byte local_14;
  byte bStack_13;
  byte bStack_12;
  byte bStack_11;
  byte bStack_10;
  byte bStack_f;
  byte bStack_e;
  byte bStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 != 0x12) {
    return 0;
  }
  uStack_1c = SUB41(&local_14,0);
  uStack_1b = (undefined1)((uint)&local_14 >> 8);
  *unaff_retaddr = uStack_1c;
  uStack_1a = (undefined1)((uint)&local_14 >> 0x10);
  unaff_retaddr[2] = uStack_1a;
  bStack_19 = (byte)((uint)&local_14 >> 0x18);
  unaff_retaddr[1] = uStack_1b;
  *(ushort *)(unaff_retaddr + 3) = bStack_19 + 0x1200;
  *(undefined2 *)(unaff_retaddr + 5) = 0;
  unaff_retaddr[7] = 0;
  *(ushort *)(unaff_retaddr + 8) = (ushort)bStack_13 * 0x100 + (ushort)local_14;
  *(ushort *)(unaff_retaddr + 10) = (ushort)bStack_11 * 0x100 + (ushort)bStack_12;
  *(ushort *)(unaff_retaddr + 0xc) = (ushort)bStack_f * 0x100 + (ushort)bStack_10;
  *(ushort *)(unaff_retaddr + 0xe) = (ushort)bStack_d * 0x100 + (ushort)bStack_e;
  unaff_retaddr[0x10] = uStack_c;
  unaff_retaddr[0x11] = uStack_b;
  return 1;
}


