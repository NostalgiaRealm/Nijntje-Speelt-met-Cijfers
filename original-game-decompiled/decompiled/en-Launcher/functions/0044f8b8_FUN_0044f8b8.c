
/* ==== FUN_0044f8b8 @ 0044f8b8 ==== 
 * signature: undefined __register FUN_0044f8b8(int * param_1, int * param_2, undefined4 param_3)
 * body: 0044f8b8-0044f8ec
 */

void FUN_0044f8b8(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  
  if ((param_2 != (int *)param_1[0xc]) && (param_1 != param_2)) {
    if ((int *)param_1[0xc] == (int *)0x0) {
      FUN_0043a964(param_1);
      param_3 = extraout_ECX;
    }
    FUN_00436b04(param_1,param_2,param_3);
    if (param_1[0xc] == 0) {
      FUN_0043ab00(param_1);
    }
  }
  return;
}


