// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x080E08F0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      pbsv._0_4_ = 0x357afe17;
      pbsv._20_4_ = 0x6b6e7550;
      pbsv._24_4_ = 0x74737542;
      pbsv._28_4_ = 0x53207265;
      pbsv._32_4_ = 0x65767265;
      pbsv._36_2_ = 0x72;
      pbsv._8_4_ = 0;
      pbsv._312_4_ = 1;
      pbsv._316_4_ = 0;
      pbsv._320_4_ = 0;
      pbsv._324_4_ = 0;
      pbsv._328_4_ = 0;
      pbsv._4_4_ = 0;
      pbsv._332_4_ = 0;
      pbsv._336_4_ = 0;
      pbsv._340_4_ = 0;
      pbsv._344_4_ = 0;
      pbsv._348_4_ = 0;
    }
    if (param_1 == 0) {
      pbsv._336_4_ = 0;
      pbsv._332_4_ = 0;
      if (pbsv._8_4_ != 0) {
        dlclose(pbsv._8_4_);
      }
      pbsv._8_4_ = 0;
      if (pbsv._12_4_ != 0) {
        dlclose(pbsv._12_4_);
      }
      pbsv._12_4_ = 0;
      pbsv._352_4_ = 0;
      if (pbsv._16_4_ != 0) {
        dlclose(pbsv._16_4_);
      }
      pbsv._16_4_ = 0;
    }
  }
  return;
}

