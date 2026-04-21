/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamInt
 * Entry: 005272cc
 * Naming: semantic
 */


/* dice::meme::OStream::streamInt(int&, char const*) */

void dice::meme::OStream::streamInt(int *param_1,char *param_2)

{
  undefined4 local_10 [4];
  
  local_10[0] = *(undefined4 *)param_2;
  (**(code **)(*param_1 + 0x34))(param_1,local_10);
  return;
}


