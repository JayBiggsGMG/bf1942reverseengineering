// Function: FUN_0079aa30
// Address: 0079aa30


int __thiscall FUN_0079aa30(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *(byte *)(param_1 + 0xc);
  cVar2 = (char)param_2;
  if ((bVar1 >> (cVar2 + 4U & 0x1f) & 1) == 0) {
    if ((bVar1 >> (cVar2 + 5U & 0x1f) & 1) != 0) {
      return param_2 + 1;
    }
    if ((bVar1 >> (cVar2 + 6U & 0x1f) & 1) != 0) {
      return param_2 + 2;
    }
    if ((bVar1 >> (cVar2 + 7U & 0x1f) & 1) != 0) {
      param_2 = param_2 + 3;
    }
  }
  return param_2;
}


