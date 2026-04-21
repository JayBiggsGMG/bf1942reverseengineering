/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamWstring
 * Entry: 005267a4
 * Naming: semantic
 */


/* dice::meme::IStream::streamWstring(wchar_t*&, char const*) */

undefined8 dice::meme::IStream::streamWstring(wchar_t **param_1,char *param_2)

{
  int *piVar2;
  char cVar4;
  undefined8 uVar1;
  undefined4 uVar3;
  int iVar5;
  int iVar6;
  ushort local_30 [2];
  int local_2c [11];
  
  Memory::wstringDelete((wchar_t **)param_2);
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  piVar2 = (int *)firstStream((IStream *)param_1);
  cVar4 = (**(code **)(*piVar2 + 0x40))(piVar2,local_2c,"Int");
  if (cVar4 == '\0') {
    uVar1 = 0;
  }
  else if (local_2c[0] == 0) {
    uVar1 = 1;
  }
  else {
    uVar3 = Memory::wstringCreate(local_2c[0] + 1);
    *(undefined4 *)param_2 = uVar3;
    iVar6 = 0;
    for (iVar5 = 0; iVar5 < local_2c[0]; iVar5 = iVar5 + 1) {
      piVar2 = (int *)firstStream((IStream *)param_1);
      cVar4 = (**(code **)(*piVar2 + 0x28))(piVar2,local_30,"Ushort");
      if (cVar4 == '\0') {
        return 0;
      }
      *(uint *)(*(int *)param_2 + iVar6) = (uint)local_30[0];
      iVar6 = iVar6 + 4;
    }
    *(undefined4 *)(*(int *)param_2 + local_2c[0] * 4) = 0;
    uVar1 = 1;
  }
  return uVar1;
}


