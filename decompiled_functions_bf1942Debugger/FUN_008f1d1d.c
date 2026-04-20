/*
 * Program: BF1942_r.exe
 * Function: FUN_008f1d1d
 * Entry: 008f1d1d
 * Naming: address-based
 */


uint FUN_008f1d1d(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = FUN_009009eb(param_1,param_2);
  if (((((char)uVar2 == '\0') ||
       (uVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 8,&DAT_00b79494), (char)uVar2 == '\0')) ||
      (uVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xc,"Green"), (char)uVar2 == '\0')) ||
     (uVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x10,&DAT_00b79484), (char)uVar2 == '\0')) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x34))((undefined4 *)(in_ECX + 0x14),"Alpha");
    if ((char)uVar2 != '\0') {
      uVar1 = *(undefined4 *)(in_ECX + 0x14);
      *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 8);
      *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(in_ECX + 0xc);
      *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(in_ECX + 0x10);
      *(undefined4 *)(in_ECX + 0x24) = uVar1;
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar2;
}


