
/* ==== FUN_0044ad88 @ 0044ad88 ==== 
 * signature: undefined __register FUN_0044ad88(int * param_1, char param_2)
 * body: 0044ad88-0044adb8
 */

void FUN_0044ad88(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_0044acf8(DAT_00484bd0,(int)piVar1);
  FUN_00449930(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


