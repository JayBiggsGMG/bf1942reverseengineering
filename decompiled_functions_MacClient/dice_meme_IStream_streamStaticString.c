/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamStaticString
 * Entry: 00526cd8
 * Naming: semantic
 */


/* dice::meme::IStream::streamStaticString(dice::meme::System&, char*, int, char const*) */

undefined8
dice::meme::IStream::streamStaticString(System *param_1,char *param_2,int param_3,char *param_4)

{
  int *piVar1;
  char cVar3;
  uint uVar2;
  byte local_20 [32];
  
  piVar1 = (int *)firstStream((IStream *)param_1);
  cVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,local_20,"Ubyte");
  if (cVar3 == '\0') {
    return 0;
  }
  if (local_20[0] != 0) {
    if ((int)param_4 < (int)(uint)local_20[0]) {
      return 0;
    }
    piVar1 = (int *)firstStream((IStream *)param_1);
    uVar2 = (**(code **)(*piVar1 + 0x98))(piVar1,param_3,local_20[0]);
    if (local_20[0] != uVar2) {
      return 0;
    }
  }
  *(undefined1 *)(param_3 + (uint)local_20[0]) = 0;
  return 1;
}


