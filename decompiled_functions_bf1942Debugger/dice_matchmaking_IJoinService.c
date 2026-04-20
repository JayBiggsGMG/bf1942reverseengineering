/*
 * Program: BF1942_r.exe
 * Function: dice::matchmaking::IJoinService::IJoinService
 * Entry: 00403f1c
 * Naming: semantic
 */


/* public: __thiscall dice::matchmaking::IJoinService::IJoinService(class
   dice::matchmaking::IJoinService const &) */

void __thiscall
dice::matchmaking::IJoinService::IJoinService(IJoinService *this,IJoinService *param_1)

{
                    /* 0x3f1c  3  ??0IJoinService@matchmaking@dice@@QAE@ABV012@@Z */
  *(undefined ***)this = &_vftable_;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return;
}


