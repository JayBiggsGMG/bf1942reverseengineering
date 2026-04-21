// Original: addData
// Cleaned: addData
// Address: 0x0810F960


/* dice::matchmaking::DataStorage::addData(char const*, char const*, char const*) */

void __thiscall
dice::matchmaking::DataStorage::addData(DataStorage *this,char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  DataPair *this_00;
  char *pcVar3;
  
  iVar1 = *(int *)this;
  while( true ) {
    if (iVar1 == 0) {
      this_00 = operator_new(0x18);
      DataPair::DataPair(this_00,this,param_1,param_2,param_3);
      return;
    }
    iVar2 = strcmp(param_1,*(char **)(iVar1 + 4));
    if ((iVar2 == 0) && (iVar2 = strcmp(param_2,*(char **)(iVar1 + 8)), iVar2 == 0)) break;
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  free(*(void **)(iVar1 + 0xc));
  pcVar3 = strdup(param_3);
  *(char **)(iVar1 + 0xc) = pcVar3;
  return;
}

