// Function: FUN_0080abc6
// Address: 0080abc6


int * __thiscall FUN_0080abc6(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    FUN_0045bb60(*param_1);
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      FUN_0045bb60(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _eh_vector_destructor_iterator_(param_1,0xc,*piVar1,(_func_void_void_ptr *)&LAB_0080a900);
    if ((param_2 & 1) != 0) {
      FUN_0045bb60(piVar1);
    }
  }
  return piVar1;
}


