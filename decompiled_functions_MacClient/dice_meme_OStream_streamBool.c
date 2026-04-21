/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamBool
 * Entry: 0052726c
 * Naming: semantic
 */


/* dice::meme::OStream::streamBool(__bool8&, char const*) */

bool dice::meme::OStream::streamBool(__bool8 *param_1,char *param_2)

{
  char cVar1;
  undefined1 local_10 [16];
  
  local_10[0] = *param_2 != '\0';
  cVar1 = (**(code **)(*(int *)param_1 + 0x20))(param_1,local_10);
  return cVar1 != '\0';
}


