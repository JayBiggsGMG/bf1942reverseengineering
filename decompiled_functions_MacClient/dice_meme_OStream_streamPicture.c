/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamPicture
 * Entry: 005274e4
 * Naming: semantic
 */


/* dice::meme::OStream::streamPicture(dice::meme::System&, int&, char const*) */

ulonglong dice::meme::OStream::streamPicture(System *param_1,int *param_2,char *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  char cVar4;
  int iVar3;
  byte local_20 [32];
  
  lVar1 = (**(code **)(*param_2 + 0x94))(param_2,*(undefined4 *)param_3);
  local_20[0] = 0;
  if (lVar1 == 0) {
    uVar2 = (**(code **)(*(int *)param_1 + 0x20))(param_1,local_20,"Ubyte");
  }
  else {
    local_20[0] = Memory::stringLength((char *)lVar1);
    cVar4 = (**(code **)(*(int *)param_1 + 0x20))(param_1,local_20,"Ubyte");
    if (cVar4 == '\0') {
      uVar2 = 0;
    }
    else {
      iVar3 = (**(code **)(*(int *)param_1 + 0x90))(param_1,lVar1,local_20[0]);
      uVar2 = (ulonglong)(LZCOUNT(iVar3 - (uint)local_20[0]) << 0x20) >> 0x25;
    }
  }
  return uVar2;
}


