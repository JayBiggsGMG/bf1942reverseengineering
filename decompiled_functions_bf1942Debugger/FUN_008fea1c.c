/*
 * Program: BF1942_r.exe
 * Function: FUN_008fea1c
 * Entry: 008fea1c
 * Naming: address-based
 */


undefined4 FUN_008fea1c(undefined4 param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  undefined1 local_204 [512];
  
  iVar3 = 0;
  sVar1 = *param_2;
  do {
    if (sVar1 == 0) {
LAB_008fea5e:
      iVar2 = *in_ECX;
      local_204[iVar3] = 0;
      (**(code **)(iVar2 + 0x54))(param_1,local_204);
      return 1;
    }
    if (iVar3 == 0x1ff) {
      FUN_008ff2b5(param_1,"Meme: Warning: Data::set, string is longer than buffer\r\n");
      iVar3 = 0x1ff;
      goto LAB_008fea5e;
    }
    local_204[iVar3] = (char)param_2[iVar3];
    iVar3 = iVar3 + 1;
    sVar1 = param_2[iVar3];
  } while( true );
}


