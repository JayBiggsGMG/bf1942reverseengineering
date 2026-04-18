// Function: FUN_0080a50f
// Address: 0080a50f


/* WARNING: Removing unreachable block (ram,0x0080a51b) */

undefined8 __fastcall FUN_0080a50f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = cpuid_Version_info(1);
  return CONCAT44(param_2,(uint)((*(uint *)(iVar1 + 8) & 0x800000) != 0));
}


