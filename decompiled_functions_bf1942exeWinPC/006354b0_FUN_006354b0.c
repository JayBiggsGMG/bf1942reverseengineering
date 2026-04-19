// Function: FUN_006354b0
// Address: 006354b0


undefined4 * __fastcall FUN_006354b0(undefined4 param_1)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0045baf0(0x28);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_LAB_00916c58;
    puVar1[1] = 1;
    *(undefined1 *)(puVar1 + 2) = 0;
    puVar1[3] = 0;
    puVar1[9] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar3 = puVar1;
  }
  *(undefined1 *)(puVar3 + 2) = 1;
  puVar3[6] = param_1;
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  puVar3[8] = pvVar2;
  return puVar3;
}


