/*
 * Program: BF1942_r.exe
 * Function: FUN_006d84bc
 * Entry: 006d84bc
 * Naming: address-based
 */


undefined4 FUN_006d84bc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  thunk_FUN_0049c0f6("StandardMesh_createInstance",&DAT_00bfe36c);
  iVar1 = FUN_006d5d9f();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006d8456(in_ECX);
  }
  thunk_FUN_0049c128();
  return uVar2;
}


