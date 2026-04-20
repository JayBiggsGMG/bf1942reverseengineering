/*
 * Program: BF1942_r.exe
 * Function: FUN_00907b04
 * Entry: 00907b04
 * Naming: address-based
 */


bool FUN_00907b04(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int *in_ECX;
  bool bVar4;
  undefined4 uStack_8;
  
  uStack_8 = (uint)in_ECX & 0xffffff;
  if (param_2 != 0) {
    uVar1 = FUN_00900563();
    uStack_8 = CONCAT13(uVar1,(undefined3)uStack_8);
  }
  cVar2 = (**(code **)(*in_ECX + 0x1c))((int)&uStack_8 + 3,"Ubyte");
  bVar4 = false;
  if (cVar2 != '\0') {
    if (uStack_8._3_1_ == '\0') {
      bVar4 = true;
    }
    else {
      uVar3 = (**(code **)(*in_ECX + 0x8c))(param_2,uStack_8._3_1_);
      bVar4 = uVar3 == uStack_8 >> 0x18;
    }
  }
  return bVar4;
}


