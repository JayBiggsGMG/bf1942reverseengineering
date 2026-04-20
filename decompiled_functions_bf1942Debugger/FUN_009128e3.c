/*
 * Program: BF1942_r.exe
 * Function: FUN_009128e3
 * Entry: 009128e3
 * Naming: address-based
 */


void FUN_009128e3(void)

{
  char cVar1;
  int *piVar2;
  int *in_ECX;
  undefined4 in_EDX;
  int iVar3;
  undefined4 uVar4;
  int *local_c;
  undefined4 local_8;
  
  local_8 = in_EDX;
  if ((DAT_00d3b064 == 0) ||
     (local_c = (int *)(DAT_00d3b068 - DAT_00d3b064 >> 2), local_c == (int *)0x0)) {
    local_c = (int *)0x0;
    FUN_00912831(&local_c);
  }
  piVar2 = (int *)FUN_0091574d();
  local_c = piVar2;
  cVar1 = (**(code **)(*piVar2 + 4))(local_8);
  if (cVar1 == '\0') {
    (**(code **)*piVar2)(1);
    *in_ECX = 0;
    return;
  }
  (*(code *)((undefined4 *)*piVar2)[0xe])(0x20);
  if (DAT_00d3b044 == '\0') {
    if (DAT_00d3b045 == '\0') goto LAB_0091295d;
    uVar4 = 4;
  }
  else {
    uVar4 = 2;
  }
  (**(code **)(*piVar2 + 0x3c))(uVar4);
LAB_0091295d:
  if (DAT_00d3b064 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_00d3b068 - DAT_00d3b064 >> 2;
  }
  piVar2 = (int *)FUN_00912726(local_8);
  *piVar2 = iVar3;
  FUN_00912831(&local_c);
  *in_ECX = iVar3;
  return;
}


