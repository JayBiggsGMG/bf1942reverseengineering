// Function: FUN_007f0580
// Address: 007f0580


bool __thiscall FUN_007f0580(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_007ec100(param_2,param_3);
  if (cVar2 != '\0') {
    iVar1 = *param_3;
    uVar3 = FUN_007f8400();
    cVar2 = (**(code **)(iVar1 + 0x80))(param_2,param_1 + 8,"Navigate tree",uVar3);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_3 + 0x50))(param_2,param_1 + 0xc,&DAT_0093cdcc);
      return cVar2 != '\0';
    }
  }
  return false;
}


