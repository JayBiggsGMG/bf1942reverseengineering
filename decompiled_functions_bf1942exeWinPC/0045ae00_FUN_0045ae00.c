// Function: FUN_0045ae00
// Address: 0045ae00


void __fastcall FUN_0045ae00(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  
  if (7 < param_3) {
    cVar1 = *(char *)(param_2 + 7);
    if (((((cVar1 != 'S') && (cVar1 != '2')) && (cVar1 != 'G')) &&
        ((cVar1 != 'I' && (cVar1 != 'Y')))) && ((cVar1 != 'B' && (cVar1 != 'L')))) {
      FUN_0046f430(0xd,param_3 + -4,param_2 + 4);
    }
    cVar1 = *(char *)(param_2 + 7);
    if (((cVar1 != 'C') && (cVar1 != '1')) && (cVar1 != 'J')) {
      FUN_0045b990(0xd,0xffffffff,param_3 + -4,param_2 + 4);
    }
  }
  return;
}


