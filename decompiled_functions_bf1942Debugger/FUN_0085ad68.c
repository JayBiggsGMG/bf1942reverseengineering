/*
 * Program: BF1942_r.exe
 * Function: FUN_0085ad68
 * Entry: 0085ad68
 * Naming: address-based
 */


void FUN_0085ad68(undefined4 param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int *in_EDX;
  float10 fVar3;
  
  fVar3 = (float10)FUN_005687fa();
  switch(param_1) {
  case 0:
    iVar1 = (**(code **)(*in_EDX + 0x24))();
    break;
  case 1:
    iVar1 = (**(code **)(*in_EDX + 0x24))();
    break;
  case 2:
    iVar1 = (**(code **)(*in_EDX + 0x24))();
    break;
  case 3:
    iVar1 = (**(code **)(*in_EDX + 0x24))();
    break;
  case 4:
    iVar1 = (**(code **)(*in_EDX + 0x24))();
    break;
  case 5:
    iVar1 = (**(code **)(*in_EDX + 0x24))();
    break;
  case 6:
    iVar1 = (**(code **)(*in_EDX + 0x24))();
    break;
  case 7:
    iVar1 = (**(code **)(*in_EDX + 0x24))();
    break;
  default:
    goto LAB_0085aece;
  }
  uVar2 = FUN_0085ad17((float)((((float10)param_2 + (float10)param_2) * fVar3 - (float10)param_2) *
                               (float10)1.5707964 * (float10)0.25));
  thunk_FUN_0042ae15(iVar1 + 0x10,uVar2);
LAB_0085aece:
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}


