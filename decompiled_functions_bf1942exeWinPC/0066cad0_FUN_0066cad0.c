// Function: FUN_0066cad0
// Address: 0066cad0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0066cad0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined4 in_EAX;
  float *unaff_ESI;
  float *unaff_EDI;
  
  fVar1 = (float)param_2 / (float)(param_1 + -1);
  fVar1 = (fVar1 + fVar1) - _DAT_008c53c8;
  fVar2 = (float)param_3 / (float)(param_1 + -1);
  fVar2 = (fVar2 + fVar2) - _DAT_008c53c8;
  switch(in_EAX) {
  case 0:
    *unaff_ESI = 1.0;
    unaff_ESI[1] = -fVar2;
    unaff_ESI[2] = -fVar1;
    break;
  case 1:
    *unaff_ESI = -1.0;
    unaff_ESI[1] = -fVar2;
    unaff_ESI[2] = fVar1;
    break;
  case 2:
    *unaff_ESI = fVar1;
    unaff_ESI[1] = 1.0;
    unaff_ESI[2] = fVar2;
    break;
  case 3:
    *unaff_ESI = fVar1;
    unaff_ESI[1] = -1.0;
    unaff_ESI[2] = -fVar2;
    break;
  case 4:
    *unaff_ESI = fVar1;
    unaff_ESI[2] = 1.0;
    unaff_ESI[1] = -fVar2;
    break;
  case 5:
    unaff_ESI[2] = -1.0;
    *unaff_ESI = -fVar1;
    unaff_ESI[1] = -fVar2;
  }
  FUN_0040e2d0();
  fVar1 = *unaff_EDI * *unaff_ESI + unaff_EDI[2] * unaff_ESI[2] + unaff_EDI[1] * unaff_ESI[1];
  unaff_ESI[2] = fVar1;
  unaff_ESI[1] = fVar1;
  *unaff_ESI = fVar1;
  return;
}


