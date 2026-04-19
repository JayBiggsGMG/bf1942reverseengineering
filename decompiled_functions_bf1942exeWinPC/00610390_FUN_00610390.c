// Function: FUN_00610390
// Address: 00610390


void __fastcall FUN_00610390(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1;
  do {
    iVar1 = iVar1 >> 2;
    if (iVar1 < 0x21) {
LAB_0061040f:
      if (1 < iVar1) {
        FUN_00610280();
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < iVar1) {
        if (4 < (int)(param_2 - param_1 & 0xfffffffcU)) {
          FUN_006100b0(0,0);
        }
        FUN_00610310();
        return;
      }
      goto LAB_0061040f;
    }
    FUN_00610130(param_2);
    param_3 = param_3 / 2 + (param_3 / 2) / 2;
    if ((int)(local_8 - param_1 & 0xfffffffcU) < (int)(param_2 - local_4 & 0xfffffffcU)) {
      FUN_00610390(param_3);
      param_1 = local_4;
    }
    else {
      FUN_00610390(param_3);
      param_2 = local_8;
    }
    iVar1 = param_2 - param_1;
  } while( true );
}


