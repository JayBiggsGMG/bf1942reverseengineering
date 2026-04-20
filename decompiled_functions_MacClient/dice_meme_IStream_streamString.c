/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamString
 * Entry: 005266b0
 * Naming: semantic
 */


/* dice::meme::IStream::streamString(char*&, char const*) */

undefined8 dice::meme::IStream::streamString(char **param_1,char *param_2)

{
  int *piVar2;
  char cVar4;
  undefined8 uVar1;
  undefined4 uVar3;
  uint local_20 [8];
  
  Memory::stringDelete((char **)param_2);
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  piVar2 = (int *)firstStream((IStream *)param_1);
  cVar4 = (**(code **)(*piVar2 + 0x40))(piVar2,local_20,"Int");
  if (cVar4 == '\0') {
    uVar1 = 0;
  }
  else if (local_20[0] == 0) {
    uVar1 = 1;
  }
  else {
    uVar3 = Memory::stringCreate(local_20[0] + 1);
    *(undefined4 *)param_2 = uVar3;
    piVar2 = (int *)firstStream((IStream *)param_1);
    uVar3 = (**(code **)(*piVar2 + 0x98))(piVar2,*(undefined4 *)param_2,local_20[0]);
    if (local_20[0] == (uint)LZCOUNT(uVar3) >> 5) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
      *(undefined1 *)(*(int *)param_2 + local_20[0]) = 0;
    }
  }
  return uVar1;
}


