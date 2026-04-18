// Function: FUN_00546000
// Address: 00546000


void __fastcall FUN_00546000(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_2 + 8))(DAT_008dcbe8);
  if (iVar2 != 0) {
    piVar1 = (int *)param_2[0x13];
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (((iVar2 == DAT_008dcd14) || (iVar2 = (**(code **)(*piVar1 + 0xc))(), iVar2 == DAT_008dcd20))
       || (iVar2 = (**(code **)(*piVar1 + 0xc))(), iVar2 == DAT_008dcd28)) {
      (**(code **)(*param_1 + 0x50))(param_2);
    }
    else {
      iVar2 = (**(code **)(*param_2 + 8))(DAT_008de484);
      if ((iVar2 == 0) && (iVar2 = (**(code **)(*param_2 + 0x78))(), iVar2 != 0)) {
        do {
          FUN_00546000();
          iVar2 = *(int *)(iVar2 + 0x54);
        } while (iVar2 != 0);
        return;
      }
    }
  }
  return;
}


