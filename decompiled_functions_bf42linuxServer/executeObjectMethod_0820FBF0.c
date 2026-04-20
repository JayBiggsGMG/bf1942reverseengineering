// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820FBF0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass259::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass259::executeObjectMethod
          (ConsoleClass259 *this)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*(int *)(this + 0x1c) == 5) {
    uVar1 = **(uint **)(this + 0x20);
    fVar2 = **(float **)(this + 0x24);
    fVar3 = **(float **)(this + 0x28);
    fVar4 = **(float **)(this + 0x2c);
    fVar5 = **(float **)(this + 0x30);
    this[0xa0] = (ConsoleClass259)0x0;
    WheelTrackDB::setMaterialTrigLevels((WheelTrackDB *)gWheelTrackDB,uVar1,fVar2,fVar3,fVar4,fVar5)
    ;
  }
  return 0;
}

