
/* ==== FUN_004195fc @ 004195fc ==== 
 * signature: undefined __register FUN_004195fc(int * param_1, undefined * param_2)
 * body: 004195fc-00419632
 */

void FUN_004195fc(int *param_1,undefined *param_2)

{
  if (((char)param_1[7] == '\0') && (1 < param_1[5])) {
    (**(code **)(*param_1 + 0x84))();
    FUN_004194f0((int)param_1,0,param_1[5] - 1,param_2);
    (**(code **)(*param_1 + 0x80))();
  }
  return;
}


