// Original: qr_process_queries
// Cleaned: process::queries
// Address: 0x08115760


void qr_process_queries(undefined *param_1)

{
  if (param_1 == (undefined *)0x0) {
    param_1 = current_rec;
  }
  qr_check_send_heartbeat(param_1);
  qr_check_queries();
  return;
}

