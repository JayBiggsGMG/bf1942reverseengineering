/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::WeatherDB::initWeather
 * Entry: 0035973c
 * Naming: semantic
 */


/* dice::ref2::fx::WeatherDB::initWeather() */

void __thiscall dice::ref2::fx::WeatherDB::initWeather(WeatherDB *this)

{
  uint local_20;
  WeatherParticleSystem *local_1c [7];
  
  *(undefined4 *)(this + 4) = 1;
  local_1c[0] = operator_new(0x18c);
  if (local_1c[0] != (WeatherParticleSystem *)0x0) {
    WeatherParticleSystem::WeatherParticleSystem(local_1c[0]);
  }
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 8,local_1c,local_20);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  return;
}


