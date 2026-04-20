/*
 * Program: BF1942_r.exe
 * Function: FUN_006ecd5f
 * Entry: 006ecd5f
 * Naming: address-based
 */


bool FUN_006ecd5f(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int in_EDX;
  bool bVar3;
  
  cVar1 = FUN_00737dfe();
  bVar3 = false;
  if (cVar1 != '\0') {
    FUN_006ec9f3(0);
    iVar2 = (**(code **)(*in_ECX + 0xc))(*(undefined4 *)(in_EDX + 4),0);
    bVar3 = iVar2 == 0;
  }
  return bVar3;
}


