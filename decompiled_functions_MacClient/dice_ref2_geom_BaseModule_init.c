/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BaseModule::init
 * Entry: 00308400
 * Naming: semantic
 */


/* dice::ref2::geom::BaseModule::init() */

undefined8 dice::ref2::geom::BaseModule::init(void)

{
  StandardMesh::initMemory();
  AnimatedMesh::initMemory();
  SkeletonCollisionMesh::initMemory();
  ParticleSystem::initMemory();
  ParticleSystem::initParticleSystemMemory();
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)&mainConsoleObjects,(list *)&DAT_009c6e80);
  return 1;
}


