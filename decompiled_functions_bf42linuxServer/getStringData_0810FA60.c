// Original: getStringData
// Cleaned: getStringData
// Address: 0x0810FA60


/* dice::matchmaking::DataStorage::getStringData(std::string const&) */

string * dice::matchmaking::DataStorage::getStringData(string *param_1)

{
  int iVar1;
  int iVar2;
  int *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  char *pcVar3;
  allocator local_2c [28];
  
  iVar2 = *in_stack_00000008;
  if (iVar2 != 0) {
    pcVar3 = (char *)*in_stack_0000000c;
    do {
      pcVar3[*(int *)(pcVar3 + -0xc)] = std::string::_Rep::_S_terminal;
      pcVar3 = (char *)*in_stack_0000000c;
      iVar1 = strcmp(pcVar3,*(char **)(iVar2 + 8));
      if (iVar1 == 0) {
        pcVar3 = *(char **)(iVar2 + 0xc);
        goto LAB_0810faab;
      }
      iVar2 = *(int *)(iVar2 + 0x10);
    } while (iVar2 != 0);
  }
  pcVar3 = "";
LAB_0810faab:
  std::string::string(param_1,pcVar3,local_2c);
  return param_1;
}

