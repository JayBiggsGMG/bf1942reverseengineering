/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamBool
 * Entry: 005265c4
 * Naming: semantic
 */


/* dice::meme::IStream::streamBool(__bool8&, char const*) */

undefined8 __thiscall dice::meme::IStream::streamBool(IStream *this,__bool8 *param_1,char *param_2)

{
  int *piVar2;
  char cVar3;
  undefined8 uVar1;
  char local_20 [32];
  
  *param_1 = 0;
  piVar2 = (int *)firstStream(this);
  cVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,local_20,param_2);
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else {
    if (local_20[0] != '\0') {
      *param_1 = 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}


