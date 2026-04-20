// Original: DataPair
// Cleaned: DataPair
// Address: 0x0810FE90


/* dice::matchmaking::DataPair::DataPair(dice::matchmaking::DataStorage*, char const*, char const*,
   char const*) */

void __thiscall
dice::matchmaking::DataPair::DataPair
          (DataPair *this,DataStorage *param_1,char *param_2,char *param_3,char *param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  *(DataStorage **)this = param_1;
  pcVar3 = strdup(param_2);
  *(char **)(this + 4) = pcVar3;
  pcVar3 = strdup(param_3);
  *(char **)(this + 8) = pcVar3;
  pcVar3 = strdup(param_4);
  piVar1 = *(int **)this;
  *(char **)(this + 0xc) = pcVar3;
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *piVar1 = (int)this;
    *(DataPair **)(*(int *)this + 4) = this;
  }
  else {
    *(undefined4 *)(this + 0x14) = 0;
    *(int *)(this + 0x10) = iVar2;
    *(DataPair **)(iVar2 + 0x14) = this;
    *piVar1 = (int)this;
  }
  *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) + 1;
  return;
}

