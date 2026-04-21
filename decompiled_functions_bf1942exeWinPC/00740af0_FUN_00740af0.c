// Function: FUN_00740af0
// Address: 00740af0


uint FUN_00740af0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  piVar2 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))(*(undefined4 *)(*param_3 + 0xc));
  uVar3 = (**(code **)(*piVar2 + 0xcc))();
  uVar4 = uVar3;
  if ((uVar3 & 0xffff) != 0) {
    piVar2 = (int *)(*DAT_00a786f0 + -8 + (uVar3 & 0xffff) * 8);
    uVar4 = uVar3 >> 0x10;
    if ((*(short *)((int)piVar2 + 6) == (short)(uVar3 >> 0x10)) && (iVar1 = *piVar2, iVar1 != 0)) {
      uVar3 = *(uint *)(iVar1 + 0x10);
      uVar4 = uVar3 >> 3;
      if ((uVar4 & 1) != 0) {
        return CONCAT31((uint3)(uVar3 >> 0xb),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}


