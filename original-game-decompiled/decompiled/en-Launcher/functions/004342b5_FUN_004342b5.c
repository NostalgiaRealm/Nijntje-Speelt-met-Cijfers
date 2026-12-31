
/* ==== FUN_004342b5 @ 004342b5 ==== 
 * signature: undefined __register FUN_004342b5(int * param_1, undefined4 param_2, undefined4 param_3, char param_4, undefined4 param_5)
 * body: 004342b5-004342b7
 */

void FUN_004342b5(int *param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5
                 )

{
  if (param_4 == '\0') {
    FUN_00403674((int *)param_1[0xe],param_2,param_3);
    param_2 = 0;
  }
  (**(code **)(*param_1 + 0x24))(param_1,param_2,param_3,param_5);
  return;
}


