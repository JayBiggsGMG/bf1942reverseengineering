/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vars::setValue
 * Entry: 005e99fc
 * Naming: semantic
 */


/* dice::bf::Vars::setValue(char const*, char const*) */

undefined8 dice::bf::Vars::setValue(char *param_1,char *param_2)

{
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  double dVar4;
  int local_20 [8];
  
  pvVar1 = DAT_00a91fd8;
  if ((DAT_00a91fd8 == (void *)0x0) && (pvVar1 = operator_new(0xc), pvVar1 != (void *)0x0)) {
    __ZNSt14__list_deleterIN18_unnamed_Vars_cpp_11ConfigValueESaIS1_EEC2Ev();
  }
  DAT_00a91fd8 = pvVar1;
  FUN_005e9524(local_20,param_1);
  if (local_20[0] == (int)DAT_00a91fd8 + 4) {
    getString(param_1,param_2);
  }
  else {
    if (param_2 != (char *)0x0) {
      std::string::assign((string *)(local_20[0] + 0x1c),param_2);
    }
    if (*(int *)(local_20[0] + 8) == 1) {
      if (((ulonglong)*(byte *)(local_20[0] + 0x1c) << 0x20) >> 0x27 == 0) {
        pcVar2 = (char *)(local_20[0] + 0x1d);
      }
      else {
        pcVar2 = *(char **)(local_20[0] + 0x24);
      }
      dVar4 = _atof(pcVar2);
      *(float *)(local_20[0] + 0x18) = (float)dVar4;
    }
    else if (*(int *)(local_20[0] + 8) == 0) {
      if (((ulonglong)*(byte *)(local_20[0] + 0x1c) << 0x20) >> 0x27 == 0) {
        pcVar2 = (char *)(local_20[0] + 0x1d);
      }
      else {
        pcVar2 = *(char **)(local_20[0] + 0x24);
      }
      iVar3 = _atoi(pcVar2);
      *(int *)(local_20[0] + 0x18) = iVar3;
    }
  }
  return 1;
}


