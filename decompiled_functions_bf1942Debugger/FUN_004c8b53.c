/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8b53
 * Entry: 004c8b53
 * Naming: address-based
 */


void FUN_004c8b53(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int in_EDX;
  char **ppcVar3;
  int iVar4;
  char *_Str1;
  undefined4 uVar5;
  char *local_18;
  char *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_EDX + 0x24) == 2) {
    _Str1 = (char *)**(undefined4 **)(in_EDX + 0x20);
    local_8 = (*(undefined4 **)(in_EDX + 0x20))[1];
    iVar1 = _stricmp(_Str1,(char *)(in_ECX + 0x164));
    if (iVar1 == 0) {
      iVar1 = *(int *)(in_ECX + 0x374);
      if (iVar1 == 0) {
        return;
      }
      uVar5 = 0xc;
      _Str1 = (char *)0x0;
      iVar4 = *(int *)(in_ECX + 0x37c);
      ppcVar3 = &local_14;
    }
    else {
      piVar2 = (int *)FUN_004cca78();
      if (piVar2 == (int *)0x0) {
        return;
      }
      iVar1 = *piVar2;
      if (iVar1 == 0) {
        return;
      }
      uVar5 = 0x10;
      iVar4 = piVar2[0xb];
      ppcVar3 = &local_18;
      local_18 = _Str1;
    }
    local_14 = *(char **)(in_EDX + 8);
    local_c = 3;
    local_10 = local_8;
    FUN_004caf00(iVar1,ppcVar3,iVar4,0,_Str1,uVar5);
  }
  return;
}


