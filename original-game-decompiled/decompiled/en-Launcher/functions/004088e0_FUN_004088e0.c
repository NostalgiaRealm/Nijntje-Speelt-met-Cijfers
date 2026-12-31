
/* ==== FUN_004088e0 @ 004088e0 ==== 
 * signature: undefined __register FUN_004088e0(byte param_1, char param_2, int * param_3)
 * body: 004088e0-0040892a
 */

void FUN_004088e0(byte param_1,char param_2,int *param_3)

{
  if (param_2 == '\0') {
    FUN_0040421c(param_3,(undefined4 *)(&PTR_DAT_00482138)[param_1]);
  }
  else {
    FUN_00408778();
    if (param_1 == 0) {
      FUN_0040421c(param_3,(undefined4 *)*DAT_00484790);
      return;
    }
    FUN_0040421c(param_3,(undefined4 *)*DAT_0048478c);
  }
  return;
}


