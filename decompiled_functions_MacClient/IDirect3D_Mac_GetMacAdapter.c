/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::GetMacAdapter
 * Entry: 000161ac
 * Naming: semantic
 */


/* IDirect3D_Mac::GetMacAdapter(unsigned int) */

longlong __thiscall IDirect3D_Mac::GetMacAdapter(IDirect3D_Mac *this,uint param_1)

{
  undefined8 uVar1;
  __CFString *p_Var2;
  
  if (*(uint *)(this + 0xc) <= param_1) {
    uVar1 = ___CFStringMakeConstantString("IDirect3D_Mac::GetDeviceCaps: invalid adapter");
    p_Var2 = (__CFString *)___CFStringMakeConstantString("kErrFatalErrorNotCaught");
    ASL::ErrorDie(p_Var2,uVar1);
  }
  return (ulonglong)*(uint *)(this + 0x10) + (longlong)(int)param_1 * 0x24;
}


