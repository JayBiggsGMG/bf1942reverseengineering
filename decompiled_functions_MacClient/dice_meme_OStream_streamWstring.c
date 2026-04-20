/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamWstring
 * Entry: 005273d8
 * Naming: semantic
 */


/* dice::meme::OStream::streamWstring(wchar_t*&, char const*) */

undefined8 dice::meme::OStream::streamWstring(wchar_t **param_1,char *param_2)

{
  char cVar3;
  undefined8 uVar1;
  int iVar2;
  int local_20 [8];
  
  local_20[0] = 0;
  if (*(wchar_t **)param_2 != (wchar_t *)0x0) {
    local_20[0] = Memory::wstringLength(*(wchar_t **)param_2);
  }
  cVar3 = (**(code **)(*param_1 + 0x20))(param_1,local_20,"Int");
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else {
    if ((*(int *)param_2 != 0) &&
       (iVar2 = (**(code **)(*param_1 + 0x48))(param_1,*(int *)param_2,local_20[0] << 1),
       local_20[0] << 1 != iVar2)) {
      return 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}


