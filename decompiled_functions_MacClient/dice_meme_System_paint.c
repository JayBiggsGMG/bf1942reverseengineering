/*
 * Program: Battlefield 1942
 * Function: dice::meme::System::paint
 * Entry: 0052f604
 * Naming: semantic
 */


/* dice::meme::System::paint() */

bool __thiscall dice::meme::System::paint(System *this)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  lVar2 = (longlong)(int)this;
  (**(code **)(*(int *)this + 0xac))();
  piVar1 = *(int **)(this + 0x20);
  if (piVar1 != (int *)0x0) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0.0;
    local_24 = 1.0;
    local_20 = 0.0;
    local_1c = 1.0;
    local_18 = 1.0;
    (**(code **)(*piVar1 + 0x58))(piVar1,lVar2,lVar2 + 0x2c,lVar2 + 4,0,&local_30);
  }
  cVar3 = Pointer::paint(this,*(Pointer **)(this + 0x24));
  if (cVar3 != '\0') {
    (**(code **)(*(int *)this + 0xb0))(lVar2);
  }
  return cVar3 != '\0';
}


