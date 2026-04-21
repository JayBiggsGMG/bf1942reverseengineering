// Original: __uninitialized_fill_n_aux<dice::bf::PrioInfo*,unsigned_int,dice::bf::PrioInfo>
// Cleaned: bf::PrioInfo
// Address: 0x0814C560


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::PrioInfo* std::__uninitialized_fill_n_aux<dice::bf::PrioInfo*, unsigned int,
   dice::bf::PrioInfo>(dice::bf::PrioInfo*, unsigned int, dice::bf::PrioInfo const&, __false_type)
    */

PrioInfo *
std::__uninitialized_fill_n_aux<dice::bf::PrioInfo*,unsigned_int,dice::bf::PrioInfo>
          (string *param_1,int param_2,string *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (string *)0x0) {
      string::string(param_1,param_3);
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
    }
    param_1 = param_1 + 8;
  }
  return (PrioInfo *)param_1;
}

