/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PointPhysicsNode::updatePhysics
 * Entry: 000383a0
 * Naming: semantic
 */


/* dice::ref2::world::PointPhysicsNode::updatePhysics(float) */

void __thiscall
dice::ref2::world::PointPhysicsNode::updatePhysics(PointPhysicsNode *this,float param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  dVar3 = (double)param_1;
  if (0.0 < *(float *)(this + 0x38)) {
    if (*(float *)(this + 0x3c) < 1e-05) {
      std::string::string(asStack_d0,"");
      std::string::string(asStack_c4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
      std::operator<<(aoStack_98,"Mass 0 when calculating drag.");
      Debug::~Debug(aDStack_b8);
      std::string::~string(asStack_c4);
      std::string::~string(asStack_d0);
    }
    dVar2 = (double)(**(code **)(*(int *)this + 0x1c))(this);
    fVar1 = (float)((double)*(float *)(this + 0x44) / dVar2);
    if (1.0 < (float)((double)*(float *)(this + 0x44) / dVar2)) {
      fVar1 = 1.0;
    }
    updatePositionalDragSimple(this,(float)dVar2,fVar1 * 25.0 + (1.0 - fVar1));
  }
  updatePositionalPhysics(this,(float)dVar3);
  dVar3 = (double)(**(code **)(*basicPhysicsSystem + 0x14))();
  *(float *)(this + 0x20) =
       (float)((double)*(float *)(this + 0x40) * dVar3 + (double)*(float *)(this + 0x20));
  return;
}


