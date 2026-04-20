/*
 * Program: BF1942_r.exe
 * Function: dice::matchmaking::IJoinService::operator=
 * Entry: 004093b8
 * Naming: semantic
 */


/* public: class dice::matchmaking::IJoinService & __thiscall
   dice::matchmaking::IJoinService::operator=(class dice::matchmaking::IJoinService const &) */

IJoinService * __thiscall
dice::matchmaking::IJoinService::operator=(IJoinService *this,IJoinService *param_1)

{
                    /* 0x93b8  8  ??4IJoinService@matchmaking@dice@@QAEAAV012@ABV012@@Z */
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return this;
}


