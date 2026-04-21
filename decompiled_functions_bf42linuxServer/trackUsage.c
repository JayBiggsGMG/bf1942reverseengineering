// Original: trackUsage
// Cleaned: trackUsage
// Address: 0x08110510


/* dice::gamespy::GPatch::trackUsage(int, int, char const*, int, int) */

void dice::gamespy::GPatch::trackUsage
               (int param_1,int param_2,char *param_3,int param_4,int param_5)

{
  ptTrackUsage();
  return;
}

