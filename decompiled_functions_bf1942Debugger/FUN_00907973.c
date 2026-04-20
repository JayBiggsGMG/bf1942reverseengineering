/*
 * Program: BF1942_r.exe
 * Function: FUN_00907973
 * Entry: 00907973
 * Naming: address-based
 */


bool FUN_00907973(int *param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  bool bVar5;
  
  iVar3 = (**(code **)(*param_1 + 0x90))(*param_2);
  param_1 = (int *)((uint)param_1 & 0xffffff);
  if (iVar3 == 0) {
    cVar1 = (**(code **)(*in_ECX + 0x1c))((int)&param_1 + 3,"Ubyte");
    bVar5 = cVar1 != '\0';
  }
  else {
    bVar2 = FUN_00900563();
    param_1._3_1_ = bVar2;
    cVar1 = (**(code **)(*in_ECX + 0x1c))((int)&param_1 + 3,"Ubyte");
    bVar5 = false;
    if (cVar1 != '\0') {
      uVar4 = (**(code **)(*in_ECX + 0x8c))(iVar3,param_1._3_1_);
      bVar5 = uVar4 == param_1._3_1_;
    }
  }
  return bVar5;
}


