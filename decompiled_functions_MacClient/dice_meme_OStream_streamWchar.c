/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamWchar
 * Entry: 005274ac
 * Naming: semantic
 */


/* dice::meme::OStream::streamWchar(wchar_t&, char const*) */

void dice::meme::OStream::streamWchar(wchar_t *param_1,char *param_2)

{
  undefined4 local_10 [4];
  
  local_10[0] = *(undefined4 *)param_2;
  (**(code **)(*(int *)param_1 + 0x40))(param_1,local_10);
  return;
}


