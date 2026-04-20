/*
 * Program: BF1942_r.exe
 * Function: FUN_0090902c
 * Entry: 0090902c
 * Naming: address-based
 */


undefined4 FUN_0090902c(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 local_104 [256];
  
  puVar1 = param_2;
  *param_2 = 0;
  piVar3 = (int *)FUN_00908d40();
  cVar2 = (**(code **)(*piVar3 + 0x1c))((int)&param_2 + 3,"Ubyte");
  if (cVar2 == '\0') {
LAB_00909083:
    uVar5 = 0;
  }
  else {
    if (param_2._3_1_ != '\0') {
      piVar3 = (int *)FUN_00908d40();
      uVar4 = (**(code **)(*piVar3 + 0x94))(local_104,(uint)param_2 >> 0x18);
      if (uVar4 != (uint)param_2 >> 0x18) goto LAB_00909083;
    }
    local_104[(uint)param_2 >> 0x18] = 0;
    uVar5 = (**(code **)(*param_1 + 0x80))(local_104);
    *puVar1 = uVar5;
    uVar5 = 1;
  }
  return uVar5;
}


