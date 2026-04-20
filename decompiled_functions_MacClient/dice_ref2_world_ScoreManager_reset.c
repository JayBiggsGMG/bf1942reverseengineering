/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::reset
 * Entry: 003d9e94
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::reset() */

void __thiscall dice::ref2::world::ScoreManager::reset(ScoreManager *this)

{
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  TeamScore::setTickets((TeamScore *)(this + 0x60),0);
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  TeamScore::setTickets((TeamScore *)(this + 0xb0),0);
  *(undefined4 *)(this + 0xd0) = 0;
  this[0x5d] = (ScoreManager)0x4;
  this[0x5c] = (ScoreManager)0x0;
  return;
}


