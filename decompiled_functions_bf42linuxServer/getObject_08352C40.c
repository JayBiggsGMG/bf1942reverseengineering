// Original: getObject
// Cleaned: getObject
// Address: 0x08352C40


/* dice::ref2::console::Manager::getObject(char const*, char const*) const */

int dice::ref2::console::Manager::getObject(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)getObjects(param_1);
  if (puVar2 != (undefined4 *)0x0) {
    for (piVar3 = (int *)*puVar2; piVar3 != (int *)puVar2[1]; piVar3 = piVar3 + 1) {
      iVar1 = *piVar3;
      iVar4 = strcasecmp(param_2,*(char **)(iVar1 + 4));
      if (iVar4 == 0) {
        return iVar1;
      }
    }
  }
  return 0;
}

