/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherParticleSystem::~WeatherParticleSystem
 * Entry: 0035a4a8
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherParticleSystem::~WeatherParticleSystem() */

void __thiscall
dice::ref2::fx::WeatherParticleSystem::~WeatherParticleSystem(WeatherParticleSystem *this)

{
  close(this);
  if (*(int **)(this + 0x158) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x158) + 4))();
  }
  std::string::~string((string *)(this + 0x60));
  std::
  __vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
                    *)(this + 0x50));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)(this + 0x44));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 4));
  return;
}


