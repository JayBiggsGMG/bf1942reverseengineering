/*
 * Program: Battlefield 1942
 * Function: dice::meme::Coordinate2::stream
 * Entry: 0052e048
 * Naming: semantic
 */


/* dice::meme::Coordinate2::stream(dice::meme::Stream&, char const*, char const*) */

undefined8 __thiscall
dice::meme::Coordinate2::stream(Coordinate2 *this,Stream *param_1,char *param_2,char *param_3)

{
  char cVar2;
  undefined8 uVar1;
  
  cVar2 = (**(code **)(*(int *)param_1 + 0x38))(param_1,(longlong)(int)this,param_2);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_1 + 0x38))(param_1,(longlong)(int)this + 4,param_3);
  }
  return uVar1;
}


