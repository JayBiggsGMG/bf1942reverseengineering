/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::update
 * Entry: 0052f4fc
 * Naming: semantic
 */


/* dice::meme::System::update(float) */

undefined8 __thiscall dice::meme::System::update(System *this,float param_1)

{
  int *piVar1;
  longlong lVar2;
  char cVar4;
  undefined8 uVar3;
  undefined8 in_r8;
  double dVar5;
  
  dVar5 = (double)param_1;
  lVar2 = (longlong)(int)this;
  cVar4 = (**(code **)(*(int *)this + 0xb4))();
  if (cVar4 == '\0') {
    uVar3 = 0;
  }
  else {
    Mode::update(dVar5,lVar2 + 0x2c,lVar2,0,0,lVar2 + 4,in_r8,1,1);
    piVar1 = *(int **)(this + 0x20);
    if ((piVar1 != (int *)0x0) &&
       (cVar4 = (**(code **)(*piVar1 + 0x5c))(dVar5,piVar1,lVar2,lVar2 + 0x2c,lVar2 + 4),
       cVar4 == '\0')) {
      return 0;
    }
    cVar4 = MessageManager::processMessages(*(MessageManager **)(this + 0x4c),this);
    if (cVar4 == '\0') {
      uVar3 = 0;
    }
    else {
      cVar4 = Pointer::update(this,*(Pointer **)(this + 0x24),(float)dVar5);
      if (cVar4 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*(int *)this + 0xb8))(dVar5,lVar2);
      }
    }
  }
  return uVar3;
}


