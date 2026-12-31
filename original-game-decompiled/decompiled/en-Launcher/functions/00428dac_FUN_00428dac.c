
/* ==== FUN_00428dac @ 00428dac ==== 
 * signature: undefined4 __register FUN_00428dac(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00428dac-00428df1
 */

undefined4 FUN_00428dac(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
  }
  if (DAT_00484938 == (int *)0x0) {
    DAT_00484938 = FUN_00428e40((int *)&DAT_00428ce0,'\x01',param_3);
  }
  piVar1 = DAT_00484938;
  if (DAT_00484938 != (int *)0x0) {
    piVar1 = DAT_00484938 + 2;
  }
  FUN_00405c5c(param_1,piVar1);
  return 0;
}


