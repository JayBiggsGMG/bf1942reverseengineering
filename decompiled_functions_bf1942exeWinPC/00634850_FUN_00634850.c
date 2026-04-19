// Function: FUN_00634850
// Address: 00634850


uint __thiscall FUN_00634850(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  BOOL BVar3;
  
  piVar1 = param_2;
  if ((char)param_2[2] == '\0') {
    return param_2[3];
  }
  cVar2 = (**(code **)(*param_2 + 0xc))();
  if (cVar2 == '\0') {
    (**(code **)(*piVar1 + 0x10))(100000);
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_2 = (int *)0x0;
  BVar3 = GetOverlappedResult(*(HANDLE *)(param_1 + 0x10),(LPOVERLAPPED)(piVar1 + 4),
                              (LPDWORD)&param_2,1);
  return -(uint)(BVar3 != 0) & (uint)param_2;
}


