// Original: init
// Cleaned: init
// Address: 0x08397100


/* dice::ref2::geom::BaseModule::init() */

int __thiscall dice::ref2::geom::BaseModule::init(BaseModule *this,EVP_PKEY_CTX *ctx)

{
  StandardMesh *in_EAX;
  
  StandardMesh::initMemory(in_EAX);
  AnimatedMesh::initMemory((AnimatedMesh *)in_EAX);
  SkeletonCollisionMesh::initMemory((SkeletonCollisionMesh *)in_EAX);
  ParticleSystem::initMemory((ParticleSystem *)in_EAX);
  ParticleSystem::initParticleSystemMemory();
  ConsoleObjects::registerConsoleObjects
            ((ConsoleObjects *)mainConsoleObjects,(list *)&(anonymous_namespace)::geomBaseList);
  return 1;
}

