/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamPicture
 * Entry: 0052691c
 * Naming: semantic
 */


/* dice::meme::IStream::streamPicture(dice::meme::System&, int&, char const*) */

undefined8 dice::meme::IStream::streamPicture(System *param_1,int *param_2,char *param_3)

{
  int *piVar2;
  char cVar5;
  undefined8 uVar1;
  uint uVar3;
  undefined4 uVar4;
  byte local_120 [8];
  undefined1 auStack_118 [280];
  
  param_3[0] = '\0';
  param_3[1] = '\0';
  param_3[2] = '\0';
  param_3[3] = '\0';
  piVar2 = (int *)firstStream((IStream *)param_1);
  cVar5 = (**(code **)(*piVar2 + 0x20))(piVar2,local_120,"Ubyte");
  if (cVar5 == '\0') {
    uVar1 = 0;
  }
  else {
    if (local_120[0] != 0) {
      piVar2 = (int *)firstStream((IStream *)param_1);
      uVar3 = (**(code **)(*piVar2 + 0x98))(piVar2,auStack_118,local_120[0]);
      if (local_120[0] != uVar3) {
        return 0;
      }
    }
    auStack_118[local_120[0]] = 0;
    uVar4 = (**(code **)(*param_2 + 0x90))(param_2);
    *(undefined4 *)param_3 = uVar4;
    uVar1 = 1;
  }
  return uVar1;
}


