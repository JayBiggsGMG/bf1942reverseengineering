/*
 * Program: Battlefield 1942
 * Function: dice::meme::List::streamAll
 * Entry: 00530720
 * Naming: semantic
 */


/* dice::meme::List::streamAll(dice::meme::System&, dice::meme::Stream&) */

undefined8 __thiscall dice::meme::List::streamAll(List *this,System *param_1,Stream *param_2)

{
  undefined8 uVar1;
  uint uVar3;
  char cVar4;
  undefined8 uVar2;
  uint local_30 [12];
  
  uVar1 = (**(code **)(*(int *)this + 0xc))();
  while( true ) {
    if ((int)uVar1 == 0) {
      return 1;
    }
    uVar3 = (**(code **)(*(int *)this + 0x28))(this,uVar1);
    local_30[0] = uVar3;
    cVar4 = (**(code **)(*(int *)param_2 + 100))(param_2,param_1,local_30,"Object",0);
    if (cVar4 == '\0') break;
    if (local_30[0] != uVar3) {
      (**(code **)(*(int *)this + 0x2c))(this,uVar1);
    }
    if (local_30[0] == 0) {
      uVar2 = (**(code **)(*(int *)this + 0x14))(this,uVar1);
      (**(code **)(*(int *)this + 0x4c))(this,param_1,uVar1);
      uVar1 = uVar2;
    }
    else {
      uVar1 = (**(code **)(*(int *)this + 0x14))(this,uVar1);
    }
  }
  return 0;
}


