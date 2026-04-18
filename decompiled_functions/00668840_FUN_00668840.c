// Function: FUN_00668840
// Address: 00668840


int * __fastcall FUN_00668840(int *param_1)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  
  puVar1 = (undefined4 *)FUN_0045baf0(4);
  if (puVar1 != (undefined4 *)0x0) {
    pvVar2 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    *puVar1 = pvVar2;
    *param_1 = (int)puVar1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}


