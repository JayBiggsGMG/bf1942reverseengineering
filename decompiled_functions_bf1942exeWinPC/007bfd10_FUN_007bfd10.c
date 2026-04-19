// Function: FUN_007bfd10
// Address: 007bfd10


void __fastcall FUN_007bfd10(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  
  if ((param_1 != param_2) && (pfVar3 = param_1 + 1, pfVar3 != param_2)) {
    pfVar4 = param_1 + 2;
    do {
      pfVar2 = param_1;
      if (*param_1 <= *pfVar3) {
        pfVar1 = pfVar4 + -2;
        if (*pfVar3 < pfVar4[-2]) {
          do {
            pfVar2 = pfVar1;
            pfVar1 = pfVar2 + -1;
          } while (*pfVar3 < pfVar2[-1]);
          goto joined_r0x007bfd63;
        }
      }
      else {
joined_r0x007bfd63:
        if ((pfVar2 != pfVar3) && (pfVar3 != pfVar4)) {
          FUN_007bebd0(pfVar4,0,0);
        }
      }
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    } while (pfVar3 != param_2);
  }
  return;
}


