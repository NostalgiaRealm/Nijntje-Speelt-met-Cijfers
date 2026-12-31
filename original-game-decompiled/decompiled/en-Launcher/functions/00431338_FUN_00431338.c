
/* ==== FUN_00431338 @ 00431338 ==== 
 * signature: undefined __register FUN_00431338(char * param_1)
 * body: 00431338-00431368
 */

void FUN_00431338(char *param_1)

{
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  FUN_00431320((int)param_1);
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00405c18((int *)(param_1 + 0x1c));
  }
  if (DAT_00484b2c != 0) {
    FUN_00405c18(&DAT_00484b2c);
  }
  return;
}


