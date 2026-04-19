// Function: FUN_007ed920
// Address: 007ed920


bool __thiscall FUN_007ed920(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x34))(param_1,&DAT_009144e4);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x34))(param_1 + 4,"Green");
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_2 + 0x34))(param_1 + 8,&DAT_009144d4);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*param_2 + 0x34))(param_1 + 0xc,"Alpha");
        return cVar1 != '\0';
      }
    }
  }
  return false;
}


