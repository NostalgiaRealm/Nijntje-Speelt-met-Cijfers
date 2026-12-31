
/* ==== FUN_00431994 @ 00431994 ==== 
 * signature: undefined __register FUN_00431994(int * param_1, char param_2)
 * body: 00431994-004319bf
 */

void FUN_00431994(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  DAT_00484b38 = 0;
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


