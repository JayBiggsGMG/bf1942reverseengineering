// Original: trylock
// Cleaned: trylock
// Address: 0x0845B8A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Mutex::trylock(unsigned int) */

bool __thiscall dice::ref2::Mutex::trylock(Mutex *this,uint param_1)

{
  double dVar1;
  int iVar2;
  longdouble lVar3;
  longdouble lVar4;
  
  lVar3 = (longdouble)io::System::getExactTime();
  dVar1 = (double)param_1 / _DAT_0866e4e0;
  do {
    iVar2 = pthread_mutex_trylock(*(pthread_mutex_t **)this);
    if (iVar2 == 0) break;
    usleep(1000);
    lVar4 = (longdouble)io::System::getExactTime();
  } while (lVar4 <= (longdouble)(dVar1 + (double)lVar3));
  return iVar2 == 0;
}

