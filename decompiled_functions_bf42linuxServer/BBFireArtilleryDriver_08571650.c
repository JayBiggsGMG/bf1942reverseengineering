// Original: ~BBFireArtilleryDriver
// Cleaned: BBFireArtilleryDriver
// Address: 0x08571650


/* dice::bf::ai::BBFireArtilleryDriver::~BBFireArtilleryDriver() */

void __thiscall
dice::bf::ai::BBFireArtilleryDriver::~BBFireArtilleryDriver(BBFireArtilleryDriver *this)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR__BBFireArtilleryDriver_0870d2a8;
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  piVar1 = *(int **)(this + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0x2c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  BotBehaviour::~BotBehaviour((BotBehaviour *)this);
  operator_delete(this);
  return;
}

