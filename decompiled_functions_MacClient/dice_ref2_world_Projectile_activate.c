/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Projectile::activate
 * Entry: 0015b5f4
 * Naming: semantic
 */


/* dice::ref2::world::Projectile::activate() */

void __thiscall dice::ref2::world::Projectile::activate(Projectile *this)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  double dVar5;
  float local_40;
  float local_3c;
  float local_38;
  
  if (this[0x114] == (Projectile)0x0) {
    this[0x114] = (Projectile)0x1;
    dVar4 = (double)io::System::getExactTime();
    *(float *)(this + 0x128) = (float)dVar4;
    *(float *)(this + 300) = (float)WorldPref::mWorldTime;
    this[0x115] = (Projectile)0x0;
    this[0x116] = (Projectile)0x0;
    *(undefined4 *)(this + 0x110) = 0xffffffff;
    *(undefined4 *)(this + 0x11c) = 0xffffffff;
    this[0x117] = (Projectile)0x0;
    *(undefined4 *)(this + 0x118) = 0;
    this[0x138] = (Projectile)0x0;
    iVar2 = *(int *)(this + 0x4c);
    if (*(char *)(iVar2 + 0x1fa) == '\0') {
      (**(code **)(*(int *)this + 0x24))(this,0x800,0);
    }
    else {
      (**(code **)(*(int *)this + 0x24))(this,0,0x802);
    }
    (**(code **)(*(int *)this + 0x24))(this,0,1);
    bf::resetPhysics(this,0);
    if (*(int **)(this + 0x100) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x100) + 0x14))();
    }
    startStartEffect(this);
    if (*(char *)(iVar2 + 0x1d8) == '\0') {
      dVar4 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x1d0),
                                 (double)*(float *)(iVar2 + 0x1d4),&Rand,
                                 *(undefined4 *)(iVar2 + 0x1cc));
    }
    else {
      dVar4 = (double)Random::getUniform((Random *)&Rand);
      if (dVar4 <= 0.5) {
        fVar1 = -1.0;
      }
      else {
        fVar1 = 1.0;
      }
      dVar5 = (double)fVar1;
      dVar4 = (double)Random::getContinuousRandom
                                ((Random *)(double)*(float *)(iVar2 + 0x1d0),
                                 (double)*(float *)(iVar2 + 0x1d4),&Rand,
                                 *(undefined4 *)(iVar2 + 0x1cc));
      dVar4 = (double)(float)(dVar4 * dVar5);
    }
    (**(code **)(*objectManager + 200))(dVar4,objectManager,this,0x16);
    if (0.0 < *(float *)(iVar2 + 0x214)) {
      piVar3 = *(int **)(this + 0x5c);
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,0xebc881fa);
        if (piVar3 != (int *)0x0) {
          local_40 = 1.0;
          local_3c = 1.0;
          local_38 = 1.0;
          (**(code **)(*piVar3 + 0xc))(piVar3,&local_40);
        }
        (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
      }
    }
    if (0.0 < *(float *)(iVar2 + 0x1a8)) {
      (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
    }
    *(int *)(this + 0x150) = *(int *)(this + 0x150) + 1;
    if (*(char *)(iVar2 + 0x220) != '\0') {
      (**(code **)(*objectManager + 0x94))(objectManager,this);
    }
  }
  return;
}


