/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPoint::spawn
 * Entry: 00195dfc
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPoint::spawn(dice::ref2::world::IObject*, float) */

undefined8 __thiscall
dice::ref2::world::SpawnPoint::spawn(SpawnPoint *this,IObject *param_1,float param_2)

{
  undefined8 uVar1;
  Mat4 *pMVar2;
  Mat4 aMStack_50 [80];
  
  if (param_1 == (IObject *)0x0) {
    uVar1 = 0;
  }
  else if (*(float *)(this + 0x138) <= param_2 - *(float *)(this + 0x140)) {
    *(float *)(this + 0x140) = param_2;
    uVar1 = (**(code **)(*(int *)this + 0x30))();
    (**(code **)(*(int *)param_1 + 0x34))(param_1,uVar1);
    pMVar2 = (Mat4 *)getTransformation(param_1);
    Mat4::Mat4(aMStack_50,pMVar2);
    setRotation<float>(aMStack_50,(longlong)(int)this + 0x114);
    world::setTransformation(param_1,aMStack_50);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


