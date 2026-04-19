// Function: FUN_00561590
// Address: 00561590


int * FUN_00561590(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_retaddr;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if ((DAT_009a1bdc & 1) == 0) {
    DAT_009a1bdc = DAT_009a1bdc | 1;
    DAT_009a1bd0 = 0;
    DAT_009a1bd4 = 0;
    DAT_009a1bd8 = 0;
  }
  if ((DAT_009a1bdc & 2) == 0) {
    DAT_009a1bdc = DAT_009a1bdc | 2;
    DAT_009a1bc4 = 0;
    DAT_009a1bc8 = 0;
    DAT_009a1bcc = 0;
  }
  piVar3 = (int *)FUN_00509060();
  if (piVar3 != (int *)0x0) {
    uStack_18 = DAT_00903524;
    uStack_1c = 0x561613;
    piVar3 = (int *)(**(code **)(*piVar3 + 8))();
    uStack_1c = DAT_008ea3e0;
    uStack_20 = DAT_008ea3e0;
    piStack_24 = (int *)0x561623;
    (**(code **)(*param_2 + 0x24))();
    iVar1 = *piVar3;
    piStack_24 = param_2;
    iVar4 = (**(code **)(*param_2 + 0x3c))(unaff_retaddr,param_1);
    cVar2 = (**(code **)(iVar1 + 0xc))(&DAT_009a1bbc,&DAT_009a1bd0,&DAT_009a1bc4,&DAT_009a1bc0);
    if (cVar2 != '\0') {
      piVar5 = (int *)FUN_0045baf0(0x28);
      piVar3 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        piVar5[1] = 0;
        piVar5[2] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
        piVar5[5] = 0;
        piVar5[6] = 0;
        piVar3 = piVar5;
      }
      *piVar3 = DAT_009a1bbc;
      piVar3[1] = DAT_009a1bd0;
      piVar3[2] = DAT_009a1bd4;
      piVar3[3] = DAT_009a1bd8;
      piVar3[4] = DAT_009a1bc4;
      piVar3[5] = DAT_009a1bc8;
      piVar3[6] = DAT_009a1bcc;
      piVar3[9] = DAT_009a1bc0;
      piVar3[7] = (int)param_2;
      piVar3[8] = iVar4;
      piStack_24 = piVar3;
      FUN_004fdec0(&piStack_24);
      return piVar3;
    }
  }
  return (undefined4 *)0x0;
}


