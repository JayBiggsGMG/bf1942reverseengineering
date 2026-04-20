/*
 * Program: BF1942_r.exe
 * Function: FUN_008fd5f9
 * Entry: 008fd5f9
 * Naming: address-based
 */


int FUN_008fd5f9(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int in_ECX;
  char *_Dest;
  
  _Dest = *(char **)(in_ECX + 0x10);
  if (_Dest == (char *)0x0) {
    uVar2 = FUN_0090054b();
    *(undefined4 *)(in_ECX + 0x10) = uVar2;
    FUN_00900755();
    *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(in_ECX + 8);
  }
  else {
    iVar1 = *(int *)(in_ECX + 8);
    pcVar3 = param_2;
    if (iVar1 == *(int *)(in_ECX + 0xc)) goto LAB_008fd648;
    *(int *)(in_ECX + 0xc) = iVar1;
    sprintf(_Dest,"%i",iVar1);
  }
  pcVar3 = *(char **)(in_ECX + 0x10);
  _Dest = param_2;
LAB_008fd648:
  return (int)_Dest[(int)pcVar3];
}


