// Function: FUN_007ed9d0
// Address: 007ed9d0


undefined4 __thiscall FUN_007ed9d0(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x34))(param_1,&DAT_0093e46c);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x34))(param_1 + 4,&DAT_0093e468);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_2 + 0x34))(param_1 + 8,"Width");
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_2 + 0x34))(param_1 + 0xc,"Height");
        if (cVar1 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}


