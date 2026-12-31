
/* ==== FUN_00455374 @ 00455374 ==== 
 * signature: undefined4 __register FUN_00455374(int param_1, int * param_2)
 * body: 00455374-004553ca
 */

undefined4 FUN_00455374(int param_1,int *param_2)

{
  if ((*param_2 == DAT_00484bec) || (*param_2 == 0x1a)) {
    if (*(char *)(param_1 + 0x59) != '\0') {
      SetThreadLocale(0x400);
      FUN_0040d210();
    }
    if (*(char *)(param_1 + 0x5a) != '\0') {
      FUN_00454330(DAT_00484be4);
    }
    if (*param_2 == DAT_00484bec) {
      FUN_00454978(DAT_00484be4);
    }
  }
  return 0;
}


