/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassOStream::streamStaticString
 * Entry: 00525db4
 * Naming: semantic
 */


/* dice::meme::ClassOStream::streamStaticString(dice::meme::System&, char const*, char const*) */

undefined8 dice::meme::ClassOStream::streamStaticString(System *param_1,char *param_2,char *param_3)

{
  int iVar2;
  undefined8 uVar1;
  System *pSVar3;
  int iVar4;
  short local_30 [24];
  
  local_30[0] = 0;
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    iVar4 = 0;
    for (pSVar3 = param_1; *(int *)(pSVar3 + 8) != 0; pSVar3 = pSVar3 + 4) {
      iVar2 = Memory::stringCompare(param_3,*(char **)(pSVar3 + 8));
      if (iVar2 == 0) {
        local_30[0] = (short)iVar4 + 1;
        break;
      }
      iVar4 = iVar4 + 1;
    }
    if (local_30[0] == 0) {
      local_30[0] = (short)iVar4 + 1;
      iVar2 = Memory::stringDuplicate(param_3);
      *(int *)(param_1 + iVar4 * 4 + 8) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + iVar4 * 4 + 0xc) = 0;
    }
  }
  uVar1 = ProxyOStream::streamUshort((ushort *)param_1,(char *)local_30);
  return uVar1;
}


